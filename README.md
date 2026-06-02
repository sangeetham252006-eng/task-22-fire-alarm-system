# Task 22    Create Fire Alarm System

## Overview

The Fire Alarm System is designed to detect potential fire conditions and provide immediate alerts using visual and audible indicators. In this project, a potentiometer is used to simulate fire detection conditions within the Wokwi simulation environment. When the sensor value exceeds a predefined threshold, the Arduino activates a buzzer and an LED to indicate a fire alert.

## Objective

The objective of this project is to develop a simple fire alarm system that continuously monitors sensor input and generates alerts when a potential fire condition is detected.

## Components Used

- Arduino UNO
- Potentiometer
- Buzzer
- LED

## Software Requirements

- Arduino IDE
- Wokwi Simulator

## Working Principle

The potentiometer is used to simulate the behavior of a fire sensor. Arduino continuously reads the analog value from the potentiometer. If the sensor value exceeds a predefined threshold, the system interprets it as a fire condition and activates both the buzzer and LED. If the value remains below the threshold, the alarm remains inactive.

## Arduino Program

```cpp
int sensorPin = A0;
int buzzer = 8;
int led = 9;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(sensorPin);

  Serial.print("Sensor Value: ");
  Serial.println(value);

  if (value > 700) {
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);
    Serial.println("FIRE ALERT!");
  } else {
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);
  }

  delay(500);
}
```

## Algorithm

1. Start the system.
2. Initialize the buzzer and LED pins as output devices.
3. Read the analog value from the potentiometer.
4. Compare the sensor value with the threshold value.
5. If the value is greater than the threshold:
   - Turn ON the LED.
   - Turn ON the buzzer.
   - Display "FIRE ALERT!" on the Serial Monitor.
6. Otherwise:
   - Turn OFF the LED.
   - Turn OFF the buzzer.
7. Repeat the process continuously.

## Output

### Normal Condition

- Sensor value below threshold.
- LED remains OFF.
- Buzzer remains OFF.

### Fire Alert Condition

- Sensor value exceeds threshold.
- LED turns ON.
- Buzzer turns ON.
- Fire alert message is displayed on the Serial Monitor.

## Applications

- Fire Safety Systems
- Industrial Monitoring
- Home Automation Systems
- Smart Building Safety Solutions
- Educational Arduino Projects

## Future Enhancements

- Replace potentiometer with an actual flame sensor.
- Integrate GSM module for SMS alerts.
- Connect with IoT platforms for remote monitoring.
- Add LCD display for status updates.
- Implement automatic sprinkler control.

## Conclusion

The Fire Alarm System successfully demonstrates the concept of fire detection and alert generation using Arduino. By monitoring sensor values and triggering alarms when abnormal conditions are detected, the system provides a basic yet effective solution for fire safety applications. This project serves as a foundation for developing more advanced fire monitoring and protection systems.