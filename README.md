# KeyMacro Pro

KeyMacro Pro is a custom USB macro controller built using the **Pro Micro (ATmega32U4)**. It allows you to map physical buttons to actions on your computer, such as running C++ programs, opening terminals, or executing Git commands, all with a single press.

---

## Features

- Run your custom C++ programs (like `autosave`) via a single button press.
- Execute Git commands such as `git push` with dedicated buttons.
- Supports multiple buttons for different actions.
- Works on Linux, macOS, and can be adapted for Windows.
- Uses the Pro Micro’s native USB HID capability to emulate a keyboard.

---

## Components Needed

- 1x Pro Micro 5V/16MHz (ATmega32U4)
- Push buttons (1 per action)
- Jumper wires
- Optional: breadboard or PCB for mounting

---

## Wiring

- Connect **one leg of each button** to a digital pin on the Pro Micro.
- Connect the **other leg** to GND.
- Use `INPUT_PULLUP` mode in Arduino code for each button.

---

## Installation

1. Clone this repository or copy the Arduino sketch to your computer.
2. Open the sketch in **Arduino IDE**.
3. Select **Board: Arduino Leonardo/Pro Micro** and correct COM/USB port.
4. Upload the sketch to your Pro Micro.
5. Plug the Pro Micro into your computer.

---

## Usage

1. Press a button to trigger its action.
2. Example: Button 1 opens a terminal and runs `./autosave`.
3. Example: Button 2 executes `git push` in the configured directory.
4. You can add more buttons and customize actions in the Arduino sketch.

---

## Notes

- On Linux/macOS, terminal shortcuts like `Ctrl+Alt+T` are used. On Windows, use `Win+R` for the Run dialog.
- The program assumes that your `autosave` executable is located in a known directory. Update the path in the sketch accordingly.
- Multiple files with the same name are not handled yet — the program will pick the first match found in your Documents folder.

---

## Future Improvements

- Allow mapping multiple actions to a single button.
- Display which file was run or confirm Git commands on a small screen.
- Add LEDs for visual feedback when a button is pressed.
