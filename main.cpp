#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

// Function to check if a character belongs to the set of Special Characters (S)
bool belongsToSetS(char x) {
    // ispunct checks for punctuation characters, representing our Set S
    return ispunct(x);
}

int checkStrength(string p) {
    // p represents our sequence of characters. We treat it as a set P of characters.
    // We are checking the intersection of P with predefined sets:
    // U: Uppercase, L: Lowercase, D: Digits, S: Special Characters, W: Whitespace

    bool intersectW = false; // Is P intersect W non-empty?
    bool intersectU = false; // Is P intersect U non-empty?
    bool intersectL = false; // Is P intersect L non-empty?
    bool intersectD = false; // Is P intersect D non-empty?
    bool intersectS = false; // Is P intersect S non-empty?

    // Iterate through each element x in the sequence p
    for (char x : p) {
        if (isspace(x)) intersectW = true;
        else if (isupper(x)) intersectU = true;
        else if (islower(x)) intersectL = true;
        else if (isdigit(x)) intersectD = true;
        else if (belongsToSetS(x)) intersectS = true;
    }

    // Vector to store failure mechanisms (using vector as requested)
    vector<string> feedbackMessages;

    // Rule: Password cannot contain spaces. 
    // Logic: P intersect W must be an empty set.
    if (intersectW) {
        cout << "[-] Feedback: Invalid. Contains spaces (P intersection W is not empty)." << endl;
        return 1; // Immediate return for invalid/weak password
    }

    int truthValueSum = 0; // The score is the sum of truth values of our conditions

    // Condition 1: Cardinality of P (Length) >= 12
    if (p.length() >= 12) {
        truthValueSum++;
    } else {
        feedbackMessages.push_back("Too Short. Cardinality |P| < 12.");
    }

    // Condition 2: P intersect U is not empty
    if (intersectU) {
        truthValueSum++;
    } else {
        feedbackMessages.push_back("Missing element from Set U (Uppercase letters).");
    }

    // Condition 3: P intersect L is not empty
    if (intersectL) {
        truthValueSum++;
    } else {
        feedbackMessages.push_back("Missing element from Set L (Lowercase letters).");
    }

    // Condition 4: P intersect D is not empty
    if (intersectD) {
        truthValueSum++;
    } else {
        feedbackMessages.push_back("Missing element from Set D (Digits).");
    }

    // Condition 5: P intersect S is not empty
    if (intersectS) {
        truthValueSum++;
    } else {
        feedbackMessages.push_back("Missing element from Set S (Special characters).");
    }

    // Output any feedback gathered in our vector
    for (const string& feedback : feedbackMessages) {
        cout << "[-] Feedback: " << feedback << endl;
    }

    // Map the boolean sum to a score from 1 to 5
    // If length is 0 or all conditions fail, ensure minimum score is 1
    int finalScore = (truthValueSum == 0) ? 1 : truthValueSum;
    
    return finalScore;
}

int main() {
    cout << "==========================================\n";
    cout << "  Discrete Math Password Validation System\n";
    cout << "==========================================\n";
    cout << "Sets Defined:\n";
    cout << "  U = { x | x is an uppercase letter }\n";
    cout << "  L = { x | x is a lowercase letter }\n";
    cout << "  D = { x | x is a digit }\n";
    cout << "  S = { x | x is a special character }\n";
    cout << "Rules for max security:\n";
    cout << "  1. |P| >= 12\n";
    cout << "  2. P intersect U != empty set\n";
    cout << "  3. P intersect L != empty set\n";
    cout << "  4. P intersect D != empty set\n";
    cout << "  5. P intersect S != empty set\n";
    cout << "  6. P intersect W == empty set (No spaces)\n";
    cout << "------------------------------------------\n";
    
    cout << "Enter a password to validate: ";
    string inputPassword;
    getline(cin, inputPassword);
    
    cout << "\nRunning Discrete Logic Checks...\n\n";
    
    int score = checkStrength(inputPassword);
    
    cout << "\n------------------------------------------\n";
    cout << "Score calculated: " << score << " / 5\n";
    cout << "Security Level: ";
    
    // Mapping score to security level mapping
    if (score == 1 || score == 2) {
        cout << "Weak\n";
    } else if (score == 3) {
        cout << "Medium\n";
    } else if (score == 4) {
        cout << "Strong\n";
    } else if (score == 5) {
        cout << "Excellent\n";
    }
    
    cout << "==========================================\n";
    
    return 0;
}
