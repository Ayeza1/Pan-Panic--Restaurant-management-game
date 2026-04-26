#pragma once
#include<iostream>
using namespace std;

int level=1;// global 

class MenuItem {
	string name;
	float price;
	int stationid;// identifies which station the food goes to

	float cookingTime;
	bool ready;
	string* ingredients;
public:
	MenuItem(string name = " ", float price = 0.0, float cookingTime = 0.0, bool ready = false);
	string getName();
	float getPrice();
	float cookTime();
	void addIngredients(string arr[]);
};

class Food : public MenuItem {
public:
	Food(string name, float price, float cookingTime, bool ready);
	//float getPrice();
	//float getCookTime();
};

class Drinks : public MenuItem {
public:
	Drinks(string name, float price, float cookingTime, bool ready);
	//float getPrice();
	//float getCookTime();
};

class MenuBook {
	MenuItem* menu;
	int count;
public:
	MenuBook(int size);
	void addItems(MenuItem* obj);
	MenuItem* getitem();
	void displayItem();
	~MenuBook();
};

class Order {
	MenuItem* items[3];
	bool cooked[3];
	int numItems;
	bool status;
	int orderID;
public:
	Order();
	void generateOrder(int id, MenuBook& m);//orderId = customer number in array
	void removeItem();
	bool Complete();
	void findItem();
	void display();
	bool match();
};

class Station {
	float *cookTimer;// ready state and burntimer start
	float burnTimer;// 
public:
	int id;

	void startCooking(MenuItem item);
	void update();
	bool Ready();
	bool Burned();
};

class Customer {
public:
	string name;
	float patience;
	Order *order;
	int orderID;
	Customer();
	void arrival();
	void update();
	void patienceDisplay();
	bool orderComplete();
};

class ScoreManager {
	float totalEarnings;
	int currentScore;
public:
	float calculateScore(float patienceLeft, float maxPatience, float basePrice);
	void addEarnings(float amount);
	int getTotalScore();
};

class Restaurant {
	Customer* customers;
	Station stations[4];//4 fixed stations 
	int custCount;//
	int level;
public:
	Restaurant(int level);
	void addCustomer(Customer customer, MenuBook &m);
	//bool serveCustomer();
	Station* getStation(MenuItem item);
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
	void run();
	void arrival();
	void orderComplete();
	void nextLevel();
};










