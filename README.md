🧮 Number to Words Converter (C++)
📌 Description
This C++ program converts integer numbers from 0 to 9999 into their corresponding English word representation. It prompts the user to enter a number within this range and then displays the number in words.
🎯 Features
- Accepts user input from the console.
- Validates input to ensure it falls within the range [0–9999].
- Converts numeric input to its English word equivalent.
- Handles special cases like:
- Single digits (e.g., 7 → "seven")
- Teen numbers (e.g., 13 → "thirteen")
- Round numbers (e.g., 1000 → "one thousand")
- Complex numbers (e.g., 2345 → "two thousand three hundred forty five")
🛠️ How to Run
1. Clone the Repository
git clone https://github.com/your-username/number-to-words-cpp.git
cd number-to-words-cpp


2. Compile the Program
g++ number_to_words.cpp -o number_to_words


3. Run the Executable
./number_to_words


📥 Sample Input
Enter a number between 0 and 9999: 2023


📤 Sample Output
Two thousand twenty three


📁 File Structure
number-to-words-cpp/
├── number_to_words.cpp   # Main source code
└── README.md             # Project documentation


📚 Concepts Used
- Conditional logic (if, else)
- Modular functions for digit grouping
- String manipulation
- Input validation
🧠 Author
Aliza – First-year BS Data Science student exploring C++ fundamentals and logic building.


