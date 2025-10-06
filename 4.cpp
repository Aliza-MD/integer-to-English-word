#include <iostream>
#include <string>
using namespace std;

string ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
string teens[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen",
                  "sixteen", "seventeen", "eighteen", "nineteen"};
string tens[] = {"", "", "twenty", "thirty", "forty", "fifty",
                 "sixty", "seventy", "eighty", "ninety"};

string convertToWords(int num) {
    if (num == 0)
        return "zero";

    string result = "";

    if (num >= 1000) {
        result += ones[num / 1000] + " thousand ";
        num %= 1000;
    }

    if (num >= 100) {
        result += ones[num / 100] + " hundred ";
        num %= 100;
    }

    if (num >= 20) {
        result += tens[num / 10] + " ";
        num %= 10;
    } else if (num >= 10) {
        result += teens[num - 10] + " ";
        num = 0;
    }

    if (num > 0) {
        result += ones[num] + " ";
    }

    return result;
}

int main() {
    int number;
    cout << "Enter an integer between 0 and 9999: ";
    cin >> number;

    if (number < 0 || number > 9999) {
        cout << "Invalid input. Please enter a number between 0 and 9999." << endl;
    } else {
        string words = convertToWords(number);
        cout << "In words: " << words << endl;
    }

    return 0;
}
