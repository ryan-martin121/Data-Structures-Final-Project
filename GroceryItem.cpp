//GroceryItem.cpp
#include "GroceryItem.h"

//Constructors using setters to edit values
GroceryItem::GroceryItem() {
	setName("");
	setPrice(0.0);
	setQuantity(0);
}
GroceryItem::GroceryItem(string name, double price, int quantity) {
	setName(name);
	setPrice(price);
	setQuantity(quantity);
}

//Setters
void GroceryItem::setName(string name) {
	this->name = name;
}
void GroceryItem::setPrice(double price) {
	this->price = price;
}
void GroceryItem::setQuantity(int quantity) {
	this->quantity = quantity;
}

//Getters
string GroceryItem::getName() {
	return name;
}
double GroceryItem::getPrice() {
	return price;
}
int GroceryItem::getQuantity() {
	return quantity;
}