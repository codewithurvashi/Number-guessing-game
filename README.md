# 🎮 Number Guessing Game (C++)
## 📌 Description

This is a simple **console-based Number Guessing Game** written in C++.
The program generates a random number between **1 and 100**, and the player must guess it within a limited number of attempts based on the selected difficulty level.

---

## 🧠 Concepts Used

* Functions
* Loops (`do-while`, `for`)
* Conditional statements (`if-else`, `switch`)
* Random number generation (`rand()`, `srand()`)
* User input/output (`cin`, `cout`)

---

## ⚙️ Features

* 🎯 Random number generation (1–100)
* 🎚️ Multiple difficulty levels:

  * Easy → 10 attempts
  * Intermediate → 7 attempts
  * Hard → 5 attempts
* 📉 Hints after each guess:

  * Too high
  * Too low
* 🔁 Replay option using menu
* ❌ Displays correct answer if player loses

---

## 🕹️ How to Play

1. Run the program
2. Choose a difficulty level:

   * `1` → Easy
   * `2` → Intermediate
   * `3` → Hard
   * `0` → Exit
3. Enter your guess (between 1–100)
4. Follow the hints and try to guess correctly within given attempts

---

## ▶️ Sample Output

```
🎮 Welcome to the Number Guessing Game!
Guess a number between 1 and 100.

===== Number Guessing Game =====
1. Easy (10 attempts)
2. Intermediate (7 attempts)
3. Hard (5 attempts)
0. Exit
Enter your choice: 1

You have 10 attempts to guess the number.
Attempt 1: Enter your guess: 50
📈 Too low! Try again.
```

---

## 🚀 How to Run

### 🔧 Compile

```bash
g++ game.cpp -o game
```

### ▶️ Run

```bash
./game
```

---

## ⚠️ Notes

* Random number is generated using:

  ```cpp
  srand(time(0));
  ```

  (Seeded once in `main()` for proper randomness)

* Avoids non-professional practices like:

  * ❌ `goto`
  * ❌ `system("cls")`

---

## 📚 File Structure

```
game.cpp   → Main source code
README.md  → Documentation
```

---

## 💡 Future Enhancements

* 🏆 Score tracking system
* 📁 Save high scores using file handling
* 🎨 GUI version (using graphics libraries)
* 🔢 Input validation for invalid entries
* 🎲 Use modern `<random>` library
