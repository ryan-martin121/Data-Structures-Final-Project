//Produce.cpp
#include "Produce.h"

//Constructors
Produce::Produce() : GroceryItem() {}
Produce::Produce(string name, double price, int quantity) : 
	GroceryItem(name, price, quantity) {}

//toString for ease of printing and polymorphism
string Produce::toString() {
	string priceStr = to_string(getPrice());
	string quantityStr = to_string(getQuantity());
	
	return getName() + " is a produce item that costs " + priceStr + ". There are " + quantityStr + " in stock.\n";
}