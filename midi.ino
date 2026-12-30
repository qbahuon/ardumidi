#include <AltSoftSerial.h>

// Sur Arduino Nano, AltSoftSerial utilise automatiquement D8 pour RX (entrée)
AltSoftSerial piano;

void setup() {
  piano.begin(31250);
  Serial.begin(115200);
}

void loop() {
  if (piano.available()) {
    byte b = piano.read();
    if (b != 0xFE) {
      Serial.write(b);
    }
  }
}
