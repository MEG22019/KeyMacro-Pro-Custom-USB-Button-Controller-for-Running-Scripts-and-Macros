# KeyMacro Pro
Custom USB Button Controller for Running Scripts and Macros

KeyMacro Pro is a custom USB macro controller built using the **Pro Micro (ATmega32U4)**. It allows you to map physical buttons to actions on your computer, such as running C++ programs, opening terminals, or executing Git commands, all with a single press.

---

## Features

- Run custom C++ programs (like `autosave`) with a single button press.
- Execute Git commands such as `git push` with dedicated buttons.
- Supports multiple buttons for different actions.
- Works on Linux, macOS, and can be adapted for Windows.
- Uses the Pro Micro’s native USB HID capability to emulate a keyboard.

---

## Components Needed

- **Pro Micro 5V/16MHz (ATmega32U4) Development Board** – [Amazon Link](https://www.amazon.com/Atmega32U4-Development-AYWHP-microcontroller-Compatible/dp/B0DFGSHBRL/ref=sr_1_1)
- **ELEGOO 32 Pcs Double-Sided PCB Prototype Kit** – [Amazon Link](https://www.amazon.com/ELEGOO-Prototype-Soldering-Compatible-Arduino/dp/B072Z7Y19F/ref=sr_1_1_sspa)
- **120pcs Multicolored Dupont Wire Jumper Kit (M/F, M/M, F/F)** – [Amazon Link](https://www.amazon.com/California-JOS-Breadboard-Optional-Multicolored/dp/B0BRTJXND9/ref=sr_1_2)
- **Granvela OUTEMU Brown Switches (10-pack)** – [Amazon Link](https://www.amazon.com/Switches-Tactile-Dustproof-Mechanical-Keyboard/dp/B0DPLMR8LD/ref=sr_1_1)
- **60W Adjustable Temperature Soldering Iron Kit** – [Amazon Link](https://www.amazon.com/Soldering-soldering-solder-adjustable-temperature/dp/B09DY7CCW5/ref=sxin_18_pa_sp_search_thematic_sspa)

**Optional / Extra:**
- Small resistors (10kΩ) for pull-downs if needed
- LEDs for visual feedback when a button is pressed
- USB cable for Pro Micro (usually included)
- Small enclosure or box to mount your PCB and buttons

---

## Wiring

- Connect **one leg of each button** to a digital pin on the Pro Micro.
- Connect the **other leg** to GND.
- Use `INPUT_PULLUP` mode in the Arduino code for each button.
- Optional: add an LED in series with a resistor to indicate when a button is pressed.

---

## Installation

1. Clone this repository or copy the Arduino sketch to your computer.
2. Open the sketch in **Arduino IDE**.
3. Select **Board: Arduino Leonardo/Pro Micro** and the correct COM/USB port.
4. Upload the sketch to your Pro Micro.
5. Plug the Pro Micro into your computer.

---

## Usage

1. Press a button to trigger its action.
2. Example: Button 1 opens a terminal and runs `./autosave`.
3. Example: Button 2 executes `git push` in the configured directory.
4. You can add more buttons and customize actions directly in the Arduino sketch.

---

## Notes

- On Linux/macOS, terminal shortcuts like `Ctrl+Alt+T` are used. On Windows, use `Win+R` for the Run dialog.
- The program assumes that your `autosave` executable is located in a known directory. Update the path in the sketch accordingly.
- If multiple files share the same name in your Documents folder, the program will pick the first one it finds.

---

## Future Improvements

- Map multiple actions to a single button.
- Display which file was run or confirm Git commands with LEDs or a small screen.
- Add sound or haptic feedback when a button is pressed.
