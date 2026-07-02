# Musical Diatonic Mode Generator 🎵

A C++ command-line application that dynamically calculates and generates musical scales based on a user-defined tonic note and diatonic mode. 

This was one of my very first programming projects (written in late 2017). It was designed to automate the manual calculation of mode transpositions, bridging my background in jazz theory, piano, and clarinet with foundational programming logic.

## ⚙️ How It Works
The program utilizes 2D arrays to map the chromatic scale and applies specific interval jumps depending on the chosen mode. It features input validation and utilizes standard File I/O to temporarily store and retrieve the generated scale data.

### Features:
*   **7 Diatonic Modes:** Supports Ionian, Dorian, Phrygian, Lydian, Mixolydian, Aeolian, and Locrian.
*   **Full Chromatic Range:** Accepts any of the 12 standard western pitches as a tonic root note.
*   **Data Persistence:** Writes the calculated scale to a local `ModeScale.txt` file and reads it back to the console, demonstrating basic File I/O handling.
*   **Input Validation:** Ensures only valid modes and proper casing are accepted before executing the logic loops.

## 🛠️ Technology & Concepts
*   **Language:** C++
*   **Libraries:** `<iostream>`, `<fstream>`, `<string>`
*   **Concepts:** File streams (ifstream/ofstream), 2D Array traversal, Control Loops, Function Prototyping

## 🚀 How to Run

1. Clone this repository to your local machine.
2. Compile the source code using a standard C++ compiler:
   ```bash
   g++ main.cpp -o modegen
