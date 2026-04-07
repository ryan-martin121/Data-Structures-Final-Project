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
		static const int SIZE = 10;
		GroceryItem* table[SIZE];
		int partition(std::vector<GroceryItem*>& arr, int low, int high);
		void quickSort(vector<GroceryItem*> &vec, int low, int high);
	public:
		HashTable();
		
		void insertItem(string name, GroceryItem* item);
		void deleteItem(GroceryItem* item);
		GroceryItem* findItem(string name);
		void displayHashTable();
		void displaySortedList();
};

#endif