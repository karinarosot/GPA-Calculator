# GPA-Calculator

A simple and clean C++ console application designed to calculate the weighted Grade Point Average (GPA). This project is part of my ongoing C++ practice, focusing on object-oriented programming (OOP) principles, data encapsulation, and code safety.

## Features
- **Object-Oriented Design:** Uses classes (`GPA`) to keep data and logic clean and encapsulated.
- **Dynamic Storage:** Utilizes `std::vector` to dynamically store grades and their respective weights.
- **Input Validation & Safety:** Implements proper initialization and `const` correctness to prevent unintended data modification.
- **Clean Architecture:** Separates data input, computation, and output logic.

## Code Structure
- **`private` members:** Securely stores vectors for grades and weights.
- **`public` methods:**
    - `insert()`: Handles user input for grades and weights.
    - `calculate()`: Computes the intermediate sums.
    - `division() const`: Safely calculates and returns the final weighted average.

## How to Compile and Run (CLion / Terminal)
1. Make sure you have a C++ compiler installed (supporting C++17 or later).
2. Clone the repository or open the project folder in **CLion**.
3. Build and run the project using your IDE or via terminal:
   ```bash
   g++ -std=c++17 main.cpp -o gpa_calculator
   ./gpa_calculator
