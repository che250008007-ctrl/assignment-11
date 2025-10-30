#include <iostream>
#include <cstring> // For strlen and strcmp

using namespace std;

int main() {
    const int MAX_LENGTH = 1000;  // Maximum length for the input string

    // Step 1: Input the string from the user
    char input_string[MAX_LENGTH];
    cout << "Enter a string: ";
    cin.getline(input_string, MAX_LENGTH);  // Read the string, including spaces
    
    // Step 2: Input the sequence of 3 characters to search for
    char search_sequence[4];  // 3 characters + null terminator
    cout << "Enter a sequence of 3 characters to search for: ";
    cin >> search_sequence;

    // Ensure that the search_sequence is exactly 3 characters
    if (strlen(search_sequence) != 3) {
        cout << "The search sequence must be exactly 3 characters long!" << endl;
        return 1; // Exit the program with an error code
    }

    // Step 3: Search for t

