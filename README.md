# Arduino RGB Fader

A simple Arduino project to control an RGB LED via the Serial Monitor.

## Features
- Turn on Red, Green, Blue individually
- Fade Purple (Red + Blue) smoothly
- “Mix” mode: cycle through Red, Green, Blue with smooth fading
- Beginner-friendly code

## Hardware
- Arduino UNO (or any Arduino with PWM pins)
- RGB LED (common cathode or anode)
- 220Ω resistors for each LED leg
- Breadboard and jumper wires

## Wiring

| LED Pin | Arduino Pin |
|---------|-------------|
| Red     | 10          |
| Green   | 9           |
| Blue    | 6           |
| GND     | GND         |

## Usage
1. Open `Arduino_RGB_Fader.ino` in Arduino IDE  
2. Upload to Arduino  
3. Open Serial Monitor  
4. Type the color you want: `red`, `grn`, `blu`, `purple`, or `mix`  

## Notes
- Use PWM pins for fading  
- Adjust `dt` variable for faster or slower fading
