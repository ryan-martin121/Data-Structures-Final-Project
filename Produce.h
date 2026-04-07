//Produce.h
#ifndef PRODUCE_H
#define PRODUCE_H
#include "GroceryItem.h"

class Produce : public GroceryItem {
	public:
		Produce();
		Produce(string name, double price, int quantity);
		
		string toString() override;
};

#endif