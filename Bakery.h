//Bakery.h
#ifndef BAKERY_H
#define BAKERY_H
#include "GroceryItem.h"

class Bakery : public GroceryItem {
	public:
		//Constructors
		Bakery();
		Bakery(string name, double price, int quantity);
		
		//toString for ease of printing and polymorphism
		string toString() override;
};

#endif