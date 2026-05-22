# Discrete Math Password Validation System

This project is a Command-Line Interface (CLI) application developed in modern C++ that evaluates the strength of a user's password based on the foundational concepts of Discrete Mathematics.

## 📌 Discrete Math Principles Used

The password validation rules are treated as propositional logic and set theory problems:

### 1. Set Theory (Domain & Codomain Definitions)
We define the Universal Set to be all ASCII characters. From this universal set, we define the following subsets:
- **$U$**: The set of all uppercase letters (`A-Z`).
- **$L$**: The set of all lowercase letters (`a-z`).
- **$D$**: The set of all digits (`0-9`).
- **$S$**: The set of all special characters (e.g., `!@#$%^&*`).
- **$W$**: The set of whitespace characters.

Let **$P$** represent the set of characters present in the provided password sequence.

### 2. Set Intersections
To validate that the password meets the requirements (e.g., "contains at least one uppercase letter"), we check that the intersection between the password's character set ($P$) and our defined subset is **not an empty set** ($\emptyset$).

Mathematically:
- Has Uppercase: $P \cap U \neq \emptyset$
- Has Lowercase: $P \cap L \neq \emptyset$
- Has Digit: $P \cap D \neq \emptyset$
- Has Special Character: $P \cap S \neq \emptyset$
- Contains No Spaces: $P \cap W = \emptyset$

### 3. Cardinality
The length of the password represents the **cardinality** of the multiset of characters in the password. 
- Minimum Length Rule: $|P| \ge 12$

### 4. Propositional Logic
The final security level score relies on summing up the Truth Values ($True = 1$, $False = 0$) of these independent logical propositions. A maximum score of 5 indicates that all standard logical propositions evaluated to $True$.

## 🚀 How to Run

1. Ensure you have a modern C++ compiler installed (e.g., `g++` or tools like MSVC).
2. Compile the source code:
   ```bash
   g++ -std=c++17 main.cpp -o password_validator
   ```
3. Run the executable:
   ```bash
   ./password_validator
   ```
