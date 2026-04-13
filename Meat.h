//Meat.h
#ifndef MEAT_H
#define MEAT_H
#include "GroceryItem.h"

class Meat : public GroceryItem {
	public:
		//Constructors
		Meat();
		Meat(string name, double price, int quantity);
		
		//toString for ease of printing and polymorphism
		string toString() override;
};

#endif