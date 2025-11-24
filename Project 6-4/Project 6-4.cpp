// Project 6-4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <numeric>

// Function prototypes for modular design
void getScores(std::vector<double>& scores);
double calculateFinalScore(std::vector<double> scores);

int main() {
    std::vector<double> scores;
    getScores(scores);
    double finalScore = calculateFinalScore(scores);
    // Format output to two decimal places
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "The performer's final score is: " << finalScore << std::endl;
    return 0;
}

// Function to get 5 valid scores from the user
void getScores(std::vector<double>& scores) {
    double score;
    for (int i = 0; i < 5; ++i) {
        std::cout << "Enter score " << (i + 1) << " (0-10): ";
        std::cin >> score;
        // Input validation loop
        while (score < 0 || score > 10) {
            std::cout << "Invalid score. Enter a score between 0 and 10: ";
            std::cin >> score;
        }
        scores.push_back(score);
    }
}

// Function to calculate the final score by dropping highest and lowest
double calculateFinalScore(std::vector<double> scores) {
    // Sort the scores in ascending order
    std::sort(scores.begin(), scores.end());
    // Erase the lowest score (first element)
    scores.erase(scores.begin());
    // Erase the highest score (last element)
    scores.pop_back();
    // Calculate the sum of the remaining three scores
    double total = std::accumulate(scores.begin(), scores.end(), 0.0);
    // Return the average
    return total / scores.size();
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
