#ifndef FEATURES_H // declares features.h
#define FEATURES_H // defines the functions to be used by pt4.cpp to display and modify the inventory system

#include <list> // list for the inventory container
#include <string> // string for item names

void Inventory(const std::list<std::string>& inventory);
// Displays all items in the provided inventory. Accepts the list by const reference
// so it does not copy or modify the original data. The implementation prints
// items sorted A-Z and pauses so the user can read the output.

void AddItem(std::list<std::string>& inventory);
// Prompts the user to enter an item name and appends it to the inventory.
// Accepts the list by non-const reference in order to modify the caller's data.
// The implementation sorts the inventory after insertion to keep order A-Z.

void RemoveItem(std::list<std::string>& inventory);
// Prompts the user for an item name and removes all matching entries from the inventory.
// Accepts the list by non-const reference in order to modify the caller's data.

#endif // ends the declaration
