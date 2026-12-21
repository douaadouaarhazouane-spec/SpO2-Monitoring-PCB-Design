/*
 * SpO2 acquisition and estimation — Arduino sketch
 * Reconstructed from the appendix (pages 28-31) of the 2025-2026
 * Universite de Rennes / ISTIC M1 EEEA group project report.
 * Authors credited in the report: Malik Ghani, Douaa Rhazouane, Hachimi Bacha.
 *
 * This is a transcription of the report's example code, not a recovered
 * original source file. Transcription formatting has been normalized.
 * NOT validated on hardware after reconstruction.
 * Educational prototype only. Not a medical device.
 */

const int ledRouge = 3;
const int ledIR = 4;
const int capteur = A2;

// Number of samples per estimate.
const int N = 150;

// Red-light samples.
int minRed, maxRed;
long sumRed;

// Infrared-light samples.
int minIR, maxIR;
long sumIR;

void setup() {
  Serial.begin(115200);
  pinMode(ledRouge, OUTPUT);
  pinMode(ledIR, OUTPUT);
  digitalWrite(ledRouge, LOW);
  digitalWrite(ledIR, LOW);
}

void loop() {
  minRed = 1023;
  maxRed = 0;
  sumRed = 0;

  minIR = 1023;
  maxIR = 0;
  sumIR = 0;

  for (int i = 0; i < N; i++) {
    unsigned long t0 = micros();

    // 0–250 us: red LED on, infrared LED off.
    digitalWrite(ledRouge, HIGH);
    digitalWrite(ledIR, LOW);
    delayMicroseconds(120);
    int redValue = analogRead(capteur);
    while (micros() - t0 < 250) {}

    // 250–500 us: both LEDs off.
    digitalWrite(ledRouge, LOW);
    digitalWrite(ledIR, LOW);
    while (micros() - t0 < 500) {}

    // 500–750 us: infrared LED on, red LED off.
    digitalWrite(ledRouge, LOW);
    digitalWrite(ledIR, HIGH);
    delayMicroseconds(120);
    int irValue = analogRead(capteur);
    while (micros() - t0 < 750) {}

    // 750–1000 us: both LEDs off.
    digitalWrite(ledRouge, LOW);
    digitalWrite(ledIR, LOW);
    while (micros() - t0 < 1000) {}

    sumRed += redValue;
    if (redValue < minRed) minRed = redValue;
    if (redValue > maxRed) maxRed = redValue;

    sumIR += irValue;
    if (irValue < minIR) minIR = irValue;
    if (irValue > maxIR) maxIR = irValue;
  }

  float dcRed = (float)sumRed / N;
  float dcIR = (float)sumIR / N;
  float acRed = (maxRed - minRed) / 2.0;
  float acIR = (maxIR - minIR) / 2.0;

  if (dcRed > 0 && dcIR > 0 && acIR > 0) {
    float R = (acRed / dcRed) / (acIR / dcIR);
    float spo2 = 132.0 - 37.0 * R;

    if (spo2 > 100.0) spo2 = 100.0;
    if (spo2 < 0.0) spo2 = 0.0;

    Serial.print(" RED_DC = ");
    Serial.print(dcRed, 2);
    Serial.print(" | RED_AC = ");
    Serial.print(acRed, 2);
    Serial.print(" | IR_DC = ");
    Serial.print(dcIR, 2);
    Serial.print(" | IR_AC = ");
    Serial.print(acIR, 2);
    Serial.print(" | R = ");
    Serial.print(R, 4);
    Serial.print(" | SpO2 = ");
    Serial.print(spo2, 1);
    Serial.println(" %");
  } else {
    Serial.println("Signal insuffisant pour calculer SpO2");
  }

  delay(200);
}
