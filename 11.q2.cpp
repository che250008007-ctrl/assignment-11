#include <iostream>
#include <string>

struct Student {
    std::string name;
    int age;
    char gender;  // 'M' for Male, 'F' for Female
    std::string branch;
};

int main() {
    // Step 1: Create an array of size 100
    int initial_size = 100;
    Student* students = new Student[initial_size];  // Allocate memory for 100 students

    // Step 2: Fill the array with some data for the first 100 students
    for (int i = 0; i < initial_size; ++i) {
        students[i].name = "Student" + std::to_string(i + 1);
        students[i].age = 18 + (i % 5);  // Random age from 18 to 22
        students[i].gender = (i % 2 == 0) ? 'M' : 'F';  // Alternating 'M' and 'F'
        students[i].branch = (i % 2 == 0) ? "Computer Science" : "Electrical";  // Alternating branches
    }

