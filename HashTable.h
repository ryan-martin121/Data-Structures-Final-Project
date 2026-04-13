//HashTable.h
#ifndef HASHTABLE_H
#define HASHTABLE_H
#include <string>
#include <vector>
#include <iostream>
#include "GroceryItem.h"
using namespace std;

class HashTable {
	private:
		//Table with 10 buckets
		static const int SIZE = 10;
		GroceryItem* table[SIZE];
		
		//Private methods for sorting the list
		int partition(std::vector<GroceryItem*>& arr, int low, int high);
		void quickSort(vector<GroceryItem*> &vec, int low, int high);
	public:
		//Constructor
		HashTable();
		
		//Hash table edit methods
		void insertItem(string name, GroceryItem* item);
		void deleteItem(GroceryItem* item);
		
		//Search method
		GroceryItem* findItem(string name);
		
		//Display methods
		void displayHashTable();
		void displaySortedList();
};

#endif