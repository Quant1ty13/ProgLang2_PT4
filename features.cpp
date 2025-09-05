#include <iostream>
#include <conio.h>
#include <cstdlib> // Used to access system("cls") to clear the console
#include <list> // List container to store inventory items and sort them in alphabetical order
#include <string> // String for item names and useful to sort items in alphabetical order
#include "features.h" // Uses the functions declared and defined in features.h
using namespace std;

void Inventory(const list<string>& inventory)
{
    system("cls"); // Clear the console
    cout << "<==== INVENTORY ====>" << '\n';

    if (inventory.empty()) // Check if there are no items
    {
        cout << "(Inventory is empty)" << '\n'; // Feedback for empty state
    }
    else
    {
        list<string> sorted = inventory; // Make a copy so we can sort without changing the original here
        sorted.sort(); // Sort items in ascending alphabetical order (A-Z)
        for (const string& item : sorted) // Iterate over sorted items
        {
            cout << item << '\n';
        }
    }

    cout << "Press any key to return..." << '\n'; // Prompt before leaving the screen
    getch(); // Wait for a single key press
}

void AddItem(list<string>& inventory)
{
    system("cls");
    string itemInput; // Buffer to hold the user's input

    cout << "<==== ADD ITEM ====>" << '\n';
    cout << "Enter item to add..." << '\n';

    getline(cin >> ws, itemInput); // Discards new lines, and then reads the current full line
								   // It would basically seperate each input into their own individual inputs

    inventory.push_back(itemInput); // Adds the user's input to the inventory
    inventory.sort(); // Keep the stored inventory ordered A-Z

    cout << itemInput << " has been added!" << '\n';
    cout << "Press any key to return..." << '\n';
    getch();
}

void RemoveItem(list<string>& inventory)
{
    system("cls");
    string itemInput;

    cout << "<==== REMOVE ITEM ====>" << '\n';
    cout << "Enter item to remove..." << '\n';

    getline(cin >> ws, itemInput); // Same function as the one from AddItem

    size_t before = inventory.size(); // Checks the size (how many items in the inventory) before removal
    inventory.remove(itemInput); // Remove all occurrences matching the input
    size_t after = inventory.size(); // Checks the size after removal

    if (after < before) // If size decreased, something was removed
    {
        cout << itemInput << " has been removed!" << '\n';
    }
    else // If there are no items removed, the inventory size will not decrease
    {
        cout << itemInput << " was not found." << '\n';
    }

    cout << "Press any key to return..." << '\n';
    getch();
};