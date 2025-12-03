# 🎮 Tic-Tac-Toe in C

A simple, beginner-friendly **Tic Tac Toe** game written in **C**, playable in the terminal.  
It supports two players (X and O), input validation, win detection, and draw detection.

---

## 📌 Features

- ✔️ Classic **3×3 Tic Tac Toe**  
- ✔️ Two-player mode (X vs O)  
- ✔️ Input validation (no invalid positions)  
- ✔️ Prevents overwriting taken cells  
- ✔️ Detects **wins** (rows, columns, diagonals)  
- ✔️ Detects **draw**  
- ✔️ Clean and easy-to-read C code  

---

## 🛠️ How to compile and run

### **Linux / macOS**
gcc tictactoe.c -o tictactoe
./tictactoe

### **Windows (MinGW / TDM-GCC)**
gcc tictactoe.c -o tictactoe.exe
tictactoe.exe

---



---

## 🎯 How to Play

1. The game prints a board numbered **1–9**.  
2. Player **X** goes first.  
3. Enter a number to place your X or O in that position.  
4. Players alternate turns.  
5. The game ends when:
   - A player wins, OR  
   - All cells fill up → **Draw**  

---

## 🧠 Code Explanation

The program is divided into clean functions:

- initBoard() → Creates the starting board (1–9)  
- printBoard() → Displays the board  
- checkWin() → Checks rows, columns, diagonals  
- isDraw() → Checks if the board is full  
- main() → Game loop, user input, switching turns  

---

## 📸 Example Game Output

![image](images/1.png)
![image](images/2.png)


