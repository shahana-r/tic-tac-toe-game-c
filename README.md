# 🎮 Tic-Tac-Toe Game Using C

## 📌 Project Description

This project is a two-player Tic-Tac-Toe game developed using the C programming language. The game is played on a 3 × 3 grid using the symbols **X** and **O**.

Players take turns entering their desired row and column positions. The program checks for winning combinations, identifies a draw, validates user inputs and provides an option to play again.

This mini project demonstrates the practical implementation of **Two-Dimensional Arrays, Functions, Loops, Conditional Statements and Input Validation** in C.

---

## 🎯 Objectives

- To implement a 3 × 3 Tic-Tac-Toe game using two-dimensional arrays.
- To understand modular programming using functions.
- To implement turn-based gameplay for two players.
- To identify winning combinations and draw conditions.
- To validate user input and prevent invalid moves.

---

## ✨ Features

- **Two-Player Mode:** Two players can play using X and O.
- **3 × 3 Game Board:** Uses a two-dimensional character array.
- **Input Validation:** Rejects non-numeric input and invalid row or column values.
- **Occupied Cell Detection:** Prevents players from selecting an already occupied cell.
- **Win Detection:** Checks all three rows, three columns and both diagonals.
- **Draw Detection:** Identifies when the board is full without a winner.
- **Replay Option:** Allows players to start a new game after completing a match.

---

## 🛠️ Technologies Used

- Programming Language: C
- Compiler: GCC
- Code Editor: Visual Studio Code
- Version Control: Git and GitHub

---

## 📚 Concepts Used

| Concept | Application |
|---|---|
| Two-Dimensional Arrays | Stores the 3 × 3 game board |
| Functions | Divides the program into reusable modules |
| For Loops | Initializes the board and checks game conditions |
| While Loop | Repeats move input until a valid move is entered |
| Do-While Loop | Provides the replay option |
| Conditional Statements | Checks winning, drawing and invalid moves |
| Character Data Type | Stores X and O symbols |
| Input Validation | Handles invalid positions and occupied cells |

---

## ⚙️ Functions Used

| Function | Description |
|---|---|
| `initializeBoard()` | Initializes all board positions with blank spaces. |
| `displayBoard()` | Displays the current game board. |
| `makeMove()` | Accepts and validates the player's move. |
| `checkWin()` | Checks whether a player has won. |
| `checkDraw()` | Checks whether the game has ended in a draw. |
| `main()` | Controls the overall execution of the game. |

---

## 🎮 How to Play

1. Run the program.
2. Player X starts the game.
3. Enter the row and column numbers (1–3) when prompted.
4. Player O takes the next turn.
5. Continue alternating between X and O.
6. The first player to get three identical symbols in a row, column or diagonal wins.
7. If all nine positions are filled without a winner, the game ends in a draw.
8. Enter `y` to play again or `n` to exit.

### Example Board

```text
    1   2   3
  +---+---+---+
1 | X | O | X |
  +---+---+---+
2 | O | X | O |
  +---+---+---+
3 | X |   |   |
  +---+---+---+
```

---

## 💻 How to Compile and Run

### Step 1: Clone the Repository

```bash
git clone https://github.com/YOUR-USERNAME/tic-tac-toe-game-c.git
```

### Step 2: Navigate to the Project Folder

```bash
cd tic-tac-toe-game-c
```

### Step 3: Compile the C Program

```bash
gcc tic_tac_toe.c -o tic_tac_toe
```

### Step 4: Run the Program

**Windows:**
```bash
.\tic_tac_toe.exe
```

**Linux / macOS:**
```bash
./tic_tac_toe
```

---

## 📸 Output Screenshots

Screenshots of the program execution are available in the `screenshots` folder.

The screenshots demonstrate:

1. Initial game board.
2. Player gameplay.
3. Invalid input handling.
4. Winning condition.
5. Draw condition.

---

## 👥 Team Members

| S.No. | Name | Register Number |
|---|---|---|
| 1 | [Member 1 Name] | [Register Number] |
| 2 | [Member 2 Name] | [Register Number] |
| 3 | [Member 3 Name] | [Register Number] |

---

## 🏫 Academic Details

- Institution: Bannari Amman Institute of Technology
- Department: Electronics and Communication Engineering
- Course Code: 26GE005
- Course Name: Problem Solving Using C
- Academic Year: 2026–2027
- Project Type: Mini Project

---

## 🚀 Future Enhancements

- Add a single-player mode with computer-controlled moves.
- Maintain scores across multiple rounds.
- Implement a graphical user interface.
- Add a game history feature.

---

## 📄 License

This project is created for academic and educational purposes.

---

**Developed as a team mini project using C programming.**
