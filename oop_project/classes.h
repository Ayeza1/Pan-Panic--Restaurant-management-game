#pragma once
#include<iostream>
using namespace std;

class Game {
	Restaurant* restaurant;
	float timeLeft;
	int level;
public:
	void run();
	void arrival();
	void orderComplete();
	void nextLevel();
};

class Restaurant {
	Customer* customer;
	int level;
	Station stations[5];
public:
	Restaurant(int level);
	void addCustomer(Customer customer);
	bool serveCustomer();
	Station getStation();
};

class Customer {
public:
	string name;
	float patience;
	Order order;
	int orderID;
	Customer();
	void arrival();
	void update();
	void patienceDisplay();
	void orderComplete();
};

class Order {
	MenuItem items;
	bool status;
	int orderID;
public:
	Order(int id);
	void addItem();
	void removeItem();
	bool isComplete();
	void findItem();
	void display();
	bool match();
};

class MenuItem {
	string name;
	float price;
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

class MenuBook {
	MenuItem* menu;
	int count;
public:
	MenuBook(int size);
	void addItems(MenuItem* obj);
	void displayItem();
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

class ScoreManager {
	float totalEarnings;
	int currentScore;
public:
	float calculateScore(float patienceLeft, float maxPatience, float basePrice);
	void addEarnings(float amount);
	int getTotalScore();
};

class Station {
	bool state;
	float cookTimer;
public:
	void startCooking();
	void update();
	bool isReady();
	bool isBurned();
};