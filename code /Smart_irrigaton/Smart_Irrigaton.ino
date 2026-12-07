const byte SOIL_PIN  = A0;
const byte RELAY_PIN = 7;

const int DRY_THRESHOLD = 500;   // start watering at or above
const int WET_THRESHOLD = 300;   // stop watering at or below
const int FAULT_LOW  = 20;       // below this: sensor fault
const int FAULT_HIGH = 1000;     // above this: sensor fault

const unsigned long MAX_RUN_MS  = 30000UL;  // bench-test limit
const unsigned long COOLDOWN_MS = 60000UL;  // rest after a timeout

// Corrected for motor wired to NO:
// D7 HIGH = relay on = motor ON
// D7 LOW  = relay off = motor OFF
const byte MOTOR_ON_LEVEL  = HIGH;
const byte MOTOR_OFF_LEVEL = LOW;

bool watering = false;
bool lockout  = false;
unsigned long startTime = 0;
unsigned long lockoutStart = 0;

int readSoilAverage() {
  long total = 0;
  for (byte i = 0; i < 20; i++) {
    total += analogRead(SOIL_PIN);
    delay(5);
  }
  return total / 20;
}

void setPump(bool on) {
  watering = on;
  digitalWrite(RELAY_PIN, on ? MOTOR_ON_LEVEL : MOTOR_OFF_LEVEL);
  if (on) startTime = millis();
}

void setup() {
  digitalWrite(RELAY_PIN, MOTOR_OFF_LEVEL);
  pinMode(RELAY_PIN, OUTPUT);

  Serial.begin(9600);
  delay(1000);
  Serial.println("START - irrigation controller (NO wiring)");
}

void loop() {
  int soil = readSoilAverage();
  const char* note = "OK";

  if (soil < FAULT_LOW || soil > FAULT_HIGH) {
    if (watering) setPump(false);
    note = "SENSOR FAULT";
  }
  else if (lockout) {
    if (millis() - lockoutStart >= COOLDOWN_MS) lockout = false;
    else note = "COOLDOWN";
  }
  else {
    if (!watering && soil >= DRY_THRESHOLD) setPump(true);
    else if (watering && soil <= WET_THRESHOLD) setPump(false);

    if (watering && millis() - startTime >= MAX_RUN_MS) {
      setPump(false);
      lockout = true;
      lockoutStart = millis();
      note = "MAX RUN TIME";
    }
  }

  Serial.print("Soil: ");
  Serial.print(soil);
  Serial.print(" | Watering: ");
  Serial.print(watering ? "ON" : "OFF");
  Serial.print(" | ");
  Serial.println(note);

  delay(900);
}
