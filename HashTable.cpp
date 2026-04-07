//HashTable.cpp
#include "HashTable.h"

HashTable::HashTable() {
	//Create an empty hash table
	for (int i = 0; i < SIZE; i++) {
        table[i] = nullptr;
	}
}

void HashTable::insertItem(string name, GroceryItem* item) {
	//Find the ascii value of the string name
	int sum = 0;
	for (char c : name) {
		//Find the ascii value of the char and add it to the total string sum
	    sum += int(c);
	}
	
	//Find the correct index in the hash table to add the item to
	int index = sum % SIZE;
	
	item->next = table[index];
	table[index] = item;
}

void HashTable::deleteItem(GroceryItem* item) {
	//Find the ascii value of the string name
	int sum = 0;
	for (char c : item->getName()) {
		//Find the ascii value of the char and add it to the total string sum
	    sum += int(c);
	}
	
	//Find the index of the item using the ascii value
    int index = sum % SIZE;
    //Check if the index the item is supposed to be at is empty
    if (table[index] == nullptr) {
    	cout<<"Item not found."<<endl;
    	return;
	}
    GroceryItem* current = table[index];
    GroceryItem* previous = nullptr;

    while (current != nullptr) {
        if (current->getName() == item->getName()) {
            if (previous == nullptr) {
			    table[index] = current->next;
			} else {
			    previous->next = current->next;
			}
            delete current;
            return;
        }
        previous = current;
        current = current->next;
    }
}

GroceryItem* HashTable::findItem(string name) {
	//Find the ascii value of the string name
	int sum = 0;
	for (char c : name) {
		//Find the ascii value of the char and add it to the total string sum
	    sum += int(c);
	}
	
	//Find the index of the item using the ascii value
    int index = sum % SIZE;
    if (table[index] == nullptr) {
    	cout<<"Item not found."<<endl;
    	return nullptr;
	}
    GroceryItem* current = table[index];

    while (current != nullptr) {
        if (current->getName() == name) {
            return current;
        }
        current = current->next;
    }

    return nullptr;
}

void HashTable::displayHashTable() {
    for (int i = 0; i < SIZE; i++) {
        cout<<"Index "<<i<<": ";

        GroceryItem* current = table[i];

		if (current == nullptr) {
			cout<<"Empty"<<endl;
		} else {
			cout<<current->getName();
			current = current->next;
			while (current != nullptr) {
	            cout<<" -> "<<current->getName();
	            current = current->next;
	        }
	        cout<<endl;
		}
    }
}

int HashTable::partition(vector<GroceryItem*>& arr, int low, int high) {
	    string pivot = arr[high]->getName();
	    int i = low - 1; 
	
	    for (int j = low; j < high; j++) {
	    	
	        if (arr[j]->getName() < pivot) {
	            i++;
	            swap(arr[i], arr[j]);
	        }
	    }
	    swap(arr[i + 1], arr[high]);
	    return i + 1;
}

void HashTable::quickSort(vector<GroceryItem*> &vec, int low, int high) {
	    
	    if (low < high) {
	
	        int part = partition(vec, low, high);
	
	        quickSort(vec, low, part - 1);
	        quickSort(vec, part + 1, high);
	    }
	}

void HashTable::displaySortedList() {
    vector<GroceryItem*> sortedList;

    for (int i = 0; i < SIZE; i++) {
        GroceryItem* current = table[i];

        while (current != nullptr) {
            sortedList.push_back(current);
            current = current->next;
        }
    }

    if (!sortedList.empty()) {
        quickSort(sortedList, 0, sortedList.size() - 1);
    }

    for (GroceryItem* item : sortedList) {
        cout << item->toString() << endl;
    }
}