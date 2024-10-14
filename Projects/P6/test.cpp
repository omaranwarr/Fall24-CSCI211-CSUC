#include <iostream>

int main() {
    const int width = 5;
    const int height = 3;
    char triangle[height][width];

    // Initialize the array with spaces
    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            triangle[i][j] = ' ';
        }
    }

    // Create the outline of the triangle
    for (int i = 0; i < height; ++i) {
        int start = height - 1 - i;
        int end = height - 1 + i;
        triangle[i][start] = '+';
        triangle[i][end] = '+';
        if (i == height - 1) {
            for (int j = start; j <= end; ++j) {
                triangle[i][j] = '+';
            }
        }
    }

    // Print the array
    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            std::cout << triangle[i][j];
        }
        std::cout << std::endl;
    }

    return 0;
}