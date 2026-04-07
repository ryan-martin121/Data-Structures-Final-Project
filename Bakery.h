//Bakery.h
#ifndef BAKERY_H
#define BAKERY_H
#include "GroceryItem.h"

class Bakery : public GroceryItem {
	public:
		Bakery();
		Bakery(string name, double price, int quantity);
		
		string toString() override;
};

#endif