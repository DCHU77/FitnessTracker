#include <iostream>
#include <chrono>
#include <string>
#include <thread>

void pauseText() {
    std::this_thread::sleep_for(std::chrono::seconds(1));
}

void printWorkoutHistory() {

}

void printMenu() {
    std::cout << "What would you like to do?" << std::endl << std::endl;
    std::cout << "1. Log a workout" << std::endl;
    std::cout << "2. View workout history" << std::endl;
    std::cout << "3. Exit" << std::endl;
}

int menuChoice(std::string input) {
    std::string exerciseName;
    if (input == "1") {
        std::cout << "List exercise name" << std::endl;
        std::getline(std::cin, exerciseName);
        // maybe do some sort of confirmation
    }
    if (input == "2" ) {
        printWorkoutHistory();
    }
    if (input == "3") {
        return 0;
    }
}

int main() {
    std::string userInput;
    std::cout << "Welcome to the Fitness Tracker!" << std::endl << std::endl;

    pauseText();
    printMenu();
    pauseText();
    std::getline(std::cin, userInput);

    menuChoice(userInput);

    while (userInput != "3") {
        printMenu();
        std::getline(std::cin, userInput);
        menuChoice(userInput);
    }

    return 0;
}