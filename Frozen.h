//Frozen.h
#ifndef FROZEN_H
#define FROZEN_H
#include "GroceryItem.h"

class Frozen : public GroceryItem {
	public:
		Frozen();
		Frozen(string name, double price, int quantity);
		
		string toString() override;
};

#endif