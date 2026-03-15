#include <Arduino.h>
#include <Keyboard.h>

// ---------------------------
// iostream emulation for Keyboard
// ---------------------------
namespace kb {
    struct Cout {
        // Mimics std::cout
        void operator<<(const char* msg) {
            Keyboard.print(msg);
        }
        void operator<<(String msg) {
            Keyboard.print(msg);
        }
        void operator<<(int num) {
            Keyboard.print(num);
        }
        void operator<<(char c) {
            Keyboard.print(c);
        }
        void operator<<(std::ostream& (*manip)(std::ostream&)) {
            // Allows usage of std::endl
            Keyboard.write(KEY_RETURN);
        }
    };

    struct Cin {
        // Mimics std::cin
        void get(String &input) {
            input = "";
            while (!Keyboard.available()) {
                delay(5);
            }
            while (Keyboard.available()) {
                char c = Keyboard.read();
                if (c == '\n' || c == '\r') break;
                input += c;
            }
        }
    };

    Cout cout;
    Cin cin;
}

// ---------------------------
// Example usage
// ---------------------------

const int buttonPin = 2; // button to trigger typing
bool lastState = HIGH;

void setup() {
    pinMode(buttonPin, INPUT_PULLUP);
    Keyboard.begin();
}

void loop() {
    bool currentState = digitalRead(buttonPin);

    if (lastState == HIGH && currentState == LOW) {
        typeExample();
    }

    lastState = currentState;
    delay(50); // debounce
}

void typeExample() {
    kb::cout << "Hello! What file should I copy? " << std::endl;

    // You could expand this to read a file name, etc.
    // For now, we just simulate a response:
    kb::cout << "User entered: autosave.cpp" << std::endl;

    kb::cout << "Copying file now..." << std::endl;
    delay(500); // simulate some processing
    kb::cout << "File copied successfully!" << std::endl;
}
