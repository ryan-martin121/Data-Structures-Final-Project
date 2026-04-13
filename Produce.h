//Produce.h
#ifndef PRODUCE_H
#define PRODUCE_H
#include "GroceryItem.h"

class Produce : public GroceryItem {
	public:
		//Construtors
		Produce();
		Produce(string name, double price, int quantity);
		
		//toString for ease of printing and polymorphism
		string toString() override;
};

#endif