# Exercise: Distance-Based Reactions
## Learning Goals
- Understand how an ultrasonic distance sensor measures distance.
- Explore conditional logic and timing in Arduino.
- Introduce non-blocking timing with millis().
- Apply switch-case, while loops, and logic gate concepts.
- Represent LED states using hexadecimal notation.


## 1 – Understand & Modify
**Goal**: Observe and modify distance-based LED logic.
1. Upload the provided code and open the Serial Monitor.
2. Move your hand in front of the sensor — observe how LEDs change color.
3. Modify the distance ranges to:
    - Turn on green LED between 10–40 cm.
    - Turn on red LED when closer than 10 cm.
    - Both OFF otherwise.
4. Try reversing the logic (invert which LED turns on at which distance).


## 2 – Non-Blocking Blink
**Goal**: Replace delay() with millis() to create a non-blocking blink effect on the green LED when within a specific range.
1. Remove all delay() calls.
2. Use millis() to make the green LED blink every 500ms when distance is between 10–40 cm.
3. If outside that range, turn it off.
**Tip** you will need new variables, two of witch are long: currentMillis and previousMillis
[Arduino Millis Tuto](https://forum.arduino.cc/t/using-millis-for-timing-a-beginners-guide/483573)

## 3 – Using switch-case
**Goal**: Categorize distance into “zones” and react differently using switch-case.
| Distance (cm) | Zone | LED Action             |
| ------------- | ---- | ---------------------- |
| 0–10          | 0    | Red solid              |
| 11–40         | 1    | Green blinking         |
| 41–100        | 2    | Both blink alternately |
| >100          | 3    | All off                |
**Tip** you will need to use the logical AND (&&) in your if statments
[Arduino Docu AND](https://docs.arduino.cc/language-reference/en/structure/boolean-operators/logicalAnd/)
[Arduino Switch Case docu](https://docs.arduino.cc/language-reference/en/structure/control-structure/switchCase/)

## 4 - Logic Gates & Hexadecimal
**Goal**: Use distance + button input as logic gate control for LEDs.
1. Add a button on pin 2.
2. The red LED turns on only when both button AND object close (<10 cm) → logical AND.
3. Represent LED states in hexadecimal before printing to Serial Monitor (0x0F for both ON, 0x00 for both OFF, etc.).
[Hexadecimal Wiki](https://en.wikipedia.org/wiki/Hexadecimal)
**Tip** you will need to packs two single-bit LED state values into one byte by shifting and OR-ing
The print statement should look like this
`Serial.print("LED State (hex): 0x");`
`Serial.println(ledState, HEX);`

## EXTRA
**Goal**: Combine multiple ideas (millis, switch-case, logic gates) and one actuator.
- Use a servo motor to rotate according to distance zones.
- LEDs provide visual feedback.
- The button acts as a “pause” switch (using a while loop).