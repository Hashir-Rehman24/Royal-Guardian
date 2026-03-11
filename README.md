# Royal Guardian 🛡️

## Overview
**Royal Guardian** is a fully playable, terminal-based action-adventure game built entirely from scratch in C++. Developed as a final project for the Programming Fundamentals course, this game replaces high-level game engines with raw, low-level console manipulation. You play as Thorne, a loyal knight navigating through interconnected portals to rescue Princess Elara. 

## 🌟 Key Features
* **Fluid Combat System:** Real-time, asynchronous player input using `GetAsyncKeyState` for simultaneous moving and shooting.
* **Dynamic Enemy Logic:** Features distinct boss-level enemies, including a bombing Giant Ship and a hulking monster named Monner.
* **Flicker-Free Graphics:** Utilizes a custom `gotoxy()` function to manipulate the console cursor, cleanly redrawing active entities instead of clearing the screen.
* **Array-Based State Management:** Efficiently tracks the active states and coordinates of multiple projectiles and enemies simultaneously.
* **Custom Collision Detection:** Manual hit-detection logic to evaluate interactions between the player, enemies, health kits, and a 9-channel laser grid.

## 👨🏻‍💻 Tech Stack
* **Language:** C++
* **Libraries:** `<iostream>`, `<windows.h>`, `<conio.h>`, `<ctime>`
* **Environment:** Windows Console (Procedurally resized to 1920x1080)

## 🚀 How to Run
1. Clone the repository:
   git clone https://github.com/Hashir-Rehman24/Royal-Guardian.git
2. Navigate to the project directory.
3. Compile the `Royal_Guardian.cpp` file using a standard C++ compiler (like MinGW for Windows):
   g++ Royal_Guardian.cpp -o RoyalGuardian.exe
4. Run the executable:
   ./RoyalGuardian.exe

*Note: This game relies on the Windows API and is designed exclusively for Windows environments.*
