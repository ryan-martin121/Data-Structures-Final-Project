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
	
	//Variables to hold list items
    GroceryItem* current = table[index];
    GroceryItem* previous = nullptr;

	//Search through the list to find a match
    while (current != nullptr) {
        if (current->getName() == item->getName()) {
            if (previous == nullptr) {
            	//If the item to be deleted is the head, make the next item the head
			    table[index] = current->next;
			} else {
				//If the item to be deleted is not the head, skip past it
			    previous->next = current->next;
			}
			//Safely delete the item
            delete current;
            return;
        }
        //Step through the list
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
	
	//Variable to hold list item
    GroceryItem* current = table[index];

	//Search the list to find the item
    while (current != nullptr) {
        if (current->getName() == name) {
            return current;
        }
        //Step through the list
        current = current->next;
    }

	//Return null if item not found
    return nullptr;
}

void HashTable::displayHashTable() {
	//Display each bucket's list one at a time
    for (int i = 0; i < SIZE; i++) {
    	//Display the current bucket
        cout<<"Index "<<i<<": ";

		//Variable to step through the list
        GroceryItem* current = table[i];

		if (current == nullptr) {
			//Display "Empty" if the bucket has no items
			cout<<"Empty"<<endl;
		} else {
			//If the bucket has items, display the first item
			//Then keep displaying items separated with -> until the list is empty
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
	//Selecting the last item in the vector as the pivot and getting its name
    string pivot = arr[high]->getName();
    
    //Index of the pivot item
    int i = low - 1; 

    for (int j = low; j < high; j++) {
    	//For each item that is less than the pivot, increase the index to get the correct position of the pivot
        if (arr[j]->getName() < pivot) {
            i++;
            //Swap the smaller item to the left side
            swap(arr[i], arr[j]);
        }
    }
    //Put pivot in the correct position
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void HashTable::quickSort(vector<GroceryItem*> &vec, int low, int high) {
	//Base condition
    if (low < high) {

		//Partition the vector
        int part = partition(vec, low, high);

		//Run quick sort recusively to sort both the left side and the right side of the vector
        quickSort(vec, low, part - 1);
        quickSort(vec, part + 1, high);
    }
}

void HashTable::displaySortedList() {
	//Sorted list variable
    vector<GroceryItem*> sortedList;

	//Step through each item in each bucket
    for (int i = 0; i < SIZE; i++) {
        GroceryItem* current = table[i];

        while (current != nullptr) {
        	//Add item to main sortedList
            sortedList.push_back(current);
            current = current->next;
        }
    }
    
    //Check if the list is empty
    if (sortedList.empty()) {
    	cout<<"List is empty"<<endl;
	} else {
		//Sort list if not empty
        quickSort(sortedList, 0, sortedList.size() - 1);
    }

	//Display the toString method for each item in the now sorted list
    for (GroceryItem* item : sortedList) {
        cout << item->toString() << endl;
    }
}