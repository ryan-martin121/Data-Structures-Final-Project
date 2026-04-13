#include "GroceryItem.h"
#include "Frozen.h"
#include "Produce.h"
#include "Bakery.h"
#include "Meat.h"
#include "HashTable.h"

//Determine item subclass
int groceryCategory() {
	//Menu variables
	int choice = 0;
	bool validChoice;
	
	while (choice < 1 || choice > 4) {
		cout<<"Please select the grocery item's category:\n"
			<<"1. Frozen\n"
			<<"2. Produce\n"
			<<"3. Bakery\n"
			<<"4. Meat\n";
		cout<<"Enter choice: ";
		//Input validation
		validChoice = false;
	    while (!validChoice) {
			while (!(cin>>choice)) {
				cout<<"Not a number. Please enter a number: ";
				cin.clear();
				cin.ignore(10000, '\n');
			}
			validChoice = true;
		}
	}
	return choice;
} 

int main() {
	//Hash table variable
	HashTable table;
	
	//Class attribute variables
	string name;
	double price;
	int quantity;
	int category;
	
	//Menu variables
	int choice = 0;
	bool validChoice = false;
	
	while (choice != 5) {
		cout<<"Please select from the following:\n"
			<<"1. Add a grocery item.\n"
			<<"2. Delete a grocery item.\n"
			<<"3. Find a grocery item.\n"
			<<"4. Display all items.\n"
			<<"5. Exit.\n";
		cout<<"Enter choice: ";
		//Input validation
        validChoice = false;
        while (!validChoice) {
    		while (!(cin>>choice)) {
    			cout<<"Not a number. Please enter a number: ";
    			cin.clear();
    			cin.ignore(10000, '\n');
			}
			validChoice = true;
		}
		
		switch (choice) {
			case 1: //Add item
				{
					//Decide which grocery category to create the item with
					category = groceryCategory();
					
					//Get name, price, and quantity
					cout<<"Enter the name of the item: ";
					cin.clear();
			    	cin.ignore(10000, '\n');
					getline(cin, name);
					cout<<"Enter the price of the item: ";
					//Input validation
			        validChoice = false;
			        while (!validChoice) {
			    		while (!(cin>>price)) {
			    			cout<<"Not a number. Please enter a number: ";
			    			cin.clear();
			    			cin.ignore(10000, '\n');
						}
						validChoice = true;
					}
					cout<<"Enter the quantity of the item: ";
					//Input validation
			        validChoice = false;
			        while (!validChoice) {
			    		while (!(cin>>quantity)) {
			    			cout<<"Not a number. Please enter a number: ";
			    			cin.clear();
			    			cin.ignore(10000, '\n');
						}
						validChoice = true;
					}
					
					//Create the item using the correct constructor
					switch (category) {
						case 1: //Frozen
							{
								GroceryItem* f = new Frozen(name, price, quantity);
								table.insertItem(name, f);
								break;
							}
						case 2: //Produce
							{
								GroceryItem* p = new Produce(name, price, quantity);
								table.insertItem(name, p);
								break;
							}
						case 3: //Bakery
							{
								GroceryItem* b = new Bakery(name, price, quantity);
								table.insertItem(name, b);
								break;
							}
						case 4: //Meat
							{
								GroceryItem* m = new Meat(name, price, quantity);
								table.insertItem(name, m);
								break;
							}
						default:
							cout<<"Error: Invalid number left category function."<<endl;
					}
					break;
				}	
			case 2: //Delete item
				{
					cout<<"Enter the name of the item you would like to delete: ";
					cin.clear();
			    	cin.ignore(10000, '\n');
					getline(cin, name);
					
					GroceryItem* item = table.findItem(name);
					if (item != nullptr) {
						table.deleteItem(item);
					}
					break;
				}
			case 3: //Find item
				{
					cout<<"Enter the name of the item you would like to find: ";
					cin.clear();
			    	cin.ignore(10000, '\n');
					getline(cin, name);
					
					GroceryItem* item = table.findItem(name);
					
					if (item != nullptr) {
						cout<<item->toString()<<endl;
					}
					break;
				}
			case 4: //Display all items
				{
					//Choose between displaying the hash table or the sorted list
					while (choice != 1 || choice != 2) {
						cout<<"Please choose from the following options:\n"
						<<"1. Display hash table.\n"
						<<"2. Display sorted list.\n";
						cout<<"Enter choice: ";
						//Input validation
				        validChoice = false;
				        while (!validChoice) {
				    		while (!(cin>>choice)) {
				    			cout<<"Not a number. Please enter a number: ";
				    			cin.clear();
				    			cin.ignore(10000, '\n');
							}
							validChoice = true;
						}
						
						if (choice == 1) {
							table.displayHashTable();
							break;
						} else if (choice == 2) {
							table.displaySortedList();
							break;
						} else {
							cout<<"Invalid number. Try again."<<endl;
						}
					}
					break;
				}
			case 5: //Exit
				{
					cout<<"Thank you for using the grocery database."<<endl;
					break;
				}
				
			default: //Input validation
				cout<<"Invalid number. Try again."<<endl;
		}
	}
	
	return 0;
}