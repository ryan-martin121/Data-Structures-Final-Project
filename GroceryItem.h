//GroceryItem.h
#ifndef GROCERYITEM_H
#define GROCERYITEM_H
#include <string>
using namespace std;

class GroceryItem {
	private: 
		//Private attributes
		string name;
		double price;
		int quantity;
	public:
		//Public next pointer for iteration
		GroceryItem* next;
		
		//Constructors
		GroceryItem();
		GroceryItem(string name, double price, int quantity);
		
		//Setters
		void setName(string name);
		void setPrice(double price);
		void setQuantity(int quantity);
		
		//Getters
		string getName();
		double getPrice();
		int getQuantity();
		
		//toString for ease of printing and polymorphism
		virtual string toString() = 0;
};

#endif