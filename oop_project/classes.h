#pragma once
#include<iostream>
using namespace std;

int level = 1; //global
enum class SlotStates {
	Idle, Occupied, Done
};

class MenuItem {
	string name;
	float price;
	bool ready;
	string ingredients[10];
public:
	int stationid;// identifies which station the food goes to
	float cookingTime;
	MenuItem(string name = " ", float price = 0.0, float cookingTime = 0.0, bool ready = false, int id = 0);
	string getName();
	float getPrice();
	float cookTime();
	void addIngredients(string arr[], int n);
};

class Food : public MenuItem {
public:
	Food(string name, float price, float cookingTime, bool ready, int id);
	//float getPrice();
	//float getCookTime();
};

class Drinks : public MenuItem {
public:
	Drinks(string name, float price, float cookingTime, bool ready, int id);
	//float getPrice();
	//float getCookTime();
};

class MenuBook {
	MenuItem* menu[10];
	int size;
	int count;
public:
	MenuBook(int size);
	void addItems(MenuItem* obj);
	MenuItem* getitem();
	//void displayItem();
};

class Order {
	MenuItem* items[3];//max 3 items in an order
	bool status;
	int orderID;
	int numItems;
	bool cooked[3];
public:
	Order();
	void generateOrder(int id, MenuBook& m); //orderId=cusotmer number in array
	//void removeItem();
	bool Complete();
	//void findItem();
	//void display();
	//bool match();
};

class Station {
	SlotStates states[4];//during construction size is decided states:isle, cooking, burnt
	float cookTimer[4];
	float burnTimer[4];
	MenuItem* itemtomake[4];
	int slots; //total number of slots of the station
	//add a burn timer which starts after the cooktimer is over and order hasnt been delivered
public:
	Station(int id,int slots);
	int id;
	int freeSlot();
	void startCooking(MenuItem* item); //once id matches, graphics, loop through all states, find first ready and turn it false, starts corresponding timer
	//void update();
	//bool Ready(); //loop thorugh all states and if cooktimer is complete for one, change the mennuItem of the same id to ready
	//bool Burned();//loop thorugh all states and if burntimer is complete for one, change the mennuItem of the same id to burnt
};

class Customer {
public:
	string name;
	float patience;
	Order* order;
	int orderID;
	Customer();
	void arrival();
	//void update();
	//void patienceDisplay();
	bool orderComplete();
};

class Restaurant {
	Customer customers[10];
	Station stations[4];  //4 fixed stations 
	int level;
	int maxC;
	int custCount;
public:
	Restaurant(int level);
	void addCustomer(Customer customer, MenuBook& m);
	//bool serveCustomer(Customer customer);  repetitve?since we already have orderComplete() in Customer
	Station* getStation(MenuItem item);//matches station id to menutem id for each menuitem in order
};

class Game {
	Restaurant* restaurant;
	MenuBook menulist;
	Food burger;
	Food fries;
	Drinks cola;
	float timeLeft;
public:
	Game();
	//void run();
	void arrival();
	void orderComplete();
	void nextLevel();
};

class ScoreManager {
	float totalEarnings;
	int currentScore;
public:
	//float calculateScore(float patienceLeft, float maxPatience, float basePrice);
	//void addEarnings(float amount);
	//int getTotalScore();
};


