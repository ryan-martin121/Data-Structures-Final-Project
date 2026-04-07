//Meat.h
#ifndef MEAT_H
#define MEAT_H
#include "GroceryItem.h"

class Meat : public GroceryItem {
	public:
		Meat();
		Meat(string name, double price, int quantity);
		
		string toString() override;
};

#endif