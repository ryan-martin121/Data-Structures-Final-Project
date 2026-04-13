//Frozen.h
#ifndef FROZEN_H
#define FROZEN_H
#include "GroceryItem.h"

class Frozen : public GroceryItem {
	public:
		//Constructors
		Frozen();
		Frozen(string name, double price, int quantity);
		
		//toString for ease of printing and polymorphism
		string toString() override;
};

#endif