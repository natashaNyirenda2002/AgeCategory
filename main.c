// Rockview University - Main Campus
// ICT 113
// End of Term Test - C Programming
// Student name: Natasha Kaluba Nyirenda
// Student number: 2025555994

#include <stdio.h>

int main()
{
    // Variable to store the age
    int age;

    // Message to user
    printf("Please enter your age: ");

    // Prompt user for age and assign it to variable
    scanf("%d", &age);

    // Check age and show message
    if (age < 0)
    { // if user enters negative value
        printf("Please enter positive number!\n");
    }
    else if (age < 13)
    { // child condition
        printf("You are a child! 👶🏽\n");
    }
    else if (age >= 13 && age <= 19)
    { // teenage condition
        printf("You are a teenager! 👧🏽👦🏽\n");
    }
    else
    { // adult by default
        printf("You are an adult! 👩🏽‍🦱👨🏽\n");
    }

    return 0; // End
}
