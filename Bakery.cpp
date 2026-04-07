//Bakery.cpp
#include "Bakery.h"

//Constructors
Bakery::Bakery() : GroceryItem() {}
Bakery::Bakery(string name, double price, int quantity) : 
	GroceryItem(name, price, quantity) {}

//toString for ease of printing and polymorphism
string Bakery::toString() {
	string priceStr = to_string(getPrice());
	string quantityStr = to_string(getQuantity());
	
	return getName() + " is a bakery item that costs " + priceStr + ". There are " + quantityStr + " in stock.\n";
}