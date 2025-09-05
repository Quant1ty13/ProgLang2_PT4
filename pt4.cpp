#include <iostream>
#include <conio.h>
#include <list> // List container to store inventory items and sort them in alphabetical order
#include <limits> // Used to limit the user's input (numeric_limits)
#include <cstdlib> // Used to access system("cls") to clear the console
#include "features.h" // Uses the functions declared and defined in features.h
using namespace std;

int main()
{
    list<string> inventory; // The inventory container

    bool running = true; // Runs the entire program; set to false to exit
    int userInput; // Holds the input from the user for the menu choice

    while (running == true) // Keeps the program running
    {
        system("cls"); // Clear the console

        // Print the menu options
        cout << "<==== INVENTORY SYSTEM ====>" << '\n';
        cout << "1. Inventory" << '\n';
        cout << "2. Add Item" << '\n';
        cout << "3. Remove Item" << '\n';
        cout << "4. Exit" << '\n';
        cout << "Choose an option: "; // Prompt for the user's choice

        // Statement to limit the user's input into numeric
        if (!(cin >> userInput))
        {
            cin.clear(); // Clear the errors made from invalid user inputs
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Sets the amount of lines to ignore into infinite (max)
																 // Clears the invalid input itself to prevent an infinite loop
            cout << "Invalid input. Press any key to try again..." << '\n';
            getch();
            continue; // Breaks/restart the loop and shows the menu again
        }

        // Menu options
        switch (userInput)
        {
        case 1: // If the user types 1, then they will view the inventory
            Inventory(inventory); // Call the function
            break; // Return to menu after completion

        case 2: // If the user types 2, then they can add an item to their inventory
            AddItem(inventory);
            break;

        case 3: // If the user types 3, then they can remove an item to their inventory
            RemoveItem(inventory);
            break;

        case 4: // If the user types 4, then they will close the program
            running = false; // Set loop flag to false to end the loop
            break; // Loop ends here

        default: // If the user does not satisfy the conditions for each cases
            cout << "Invalid option. Press any key to try again..." << '\n';
            getch();
            break; // Return to the start of the loop
        }
    }
	
    return 0;
}
