//Meat.cpp
#include "Meat.h"

//Constructors
Meat::Meat() : GroceryItem() {}
Meat::Meat(string name, double price, int quantity) : 
	GroceryItem(name, price, quantity) {}

//toString for ease of printing and polymorphism
string Meat::toString() {
	string priceStr = to_string(getPrice());
	string quantityStr = to_string(getQuantity());
	
	return getName() + " is a meat item that costs " + priceStr + ". There are " + quantityStr + " in stock.\n";
}