#include <iostream>

int main() {
    // Step 1: Create an array of size 100
    int* sales_data = new int[100](); // Initialize with 0

    // Step 2: Resize the array to store 200 elements
    int* resized_sales_data = new int[200]();  // New array of size 200

    // Copy old data to resized array (if necessary)
    for (int i = 0; i < 100; ++i) {
        resized_sales_data[i] = sales_data[i];
    }

    // Step 3: Clean up old array
    delete[] sales_data;

    // Now, resized_sales_data has 200 elements, initially set to 0
    std::cout << "Array resized to: " << 200 << " elements." << std::endl;

    // Don't forget to delete the resized array when done
    delete[] resized_sales_data;

    return 0;
}

