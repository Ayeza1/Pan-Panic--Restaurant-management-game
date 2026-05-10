#pragma once
#include<iostream>
#include <exception>
#include <SFML/Graphics.hpp>
using namespace std;

extern int level; //global
enum SlotStates { Idle, Occupied, Done,Burned };
enum CustomerState { Inactive, Walking,Deciding,Angry, Waiting, Served, Left};
class gameException:public exception {
	string dispmsg;
	string source;
public:
	gameException(string msg, string src = "Unknown"):dispmsg(msg), source(src){}
	string display();
	string findwhere();
};
class MenuItem {
	string name;
	bool ready;
	string ingredients[10];
	int ingCount;
	int stationid;// identifies which station the food goes to
	float cookingTime;
public:
	MenuItem(string name = " ", float price = 0.0, float cookingTime = 0.0, bool ready = false, int id = 0);
	string getName();

	virtual float getPrice() = 0;
	float getCookingTime();
	bool getState();
	string* getIngredients();
	int getStationId();
	int getIngCount();
	float cookTime();
	virtual void addIngredients(string arr[], int n);
	void setName(string n);
	virtual void setPrice(float p) = 0;
	void setCookingTime(float t);
	void setState(bool s);
	void setStationId(int id);
};

class Food : public MenuItem {
	float price; //per ingredient
	int NoOfIng;
	//string ingredients[10];
public:
	Food(string name, float price, float cookingTime, bool ready, int id);
	float getPrice();
	void setPrice(float p) override;
	void addIngredients(string arr[], int n) override;
};

class Drinks : public MenuItem {
	float price; //fixed, constant
	//string ingredients[2];
public:
	Drinks(string name, float price, float cookingTime, bool ready, int id);
	float getPrice();
	void setPrice(float p) override;
	void addIngredients(string arr[], int n) override;
};

class MenuBook {
	MenuItem* menu[10];
	int size;
	int count;
public:
	MenuBook(int size);
	void addItems(MenuItem* obj);
	MenuItem* getitem(); //not a getter
	//void displayItem();
	int getSize();
	int getCount();
	MenuItem** getMenu();
	void setSize(int s);
	void setCount(int c);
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
	//void display(sf::Vector2f customerPos, sf::CircleShape& circle);
	//bool match();
	MenuItem** getItems();
	bool getStatus();
	int getOrderID();
	int getNumItems();
	bool* getCooked();
	void setItems(MenuItem* i, int ind);
	void setStatus(bool s);
	void setOrderID(int id);
	void setNumItems(int n);
	void setCooked(bool c, int ind);
	bool match(int burgers, int fries, int drinks);

};

class Station {
	SlotStates states[3];//during construction size is decided states:isle, cooking, burnt

	float cookTimer[3];
	float burnTimer[3];
	MenuItem* itemtomake[3];
	int id;
	int slots; //total number of slots of the station
	//add a burn timer which starts after the cooktimer is over and order hasnt been delivered
public:
	Station(int id=0,int slots=1);

	int freeSlot();
	void startCooking(MenuItem* item); //once id matches, graphics, loop through all states, find first ready and turn it false, starts corresponding timer
	void update(float deltatime);
	void resetSlot(int slot);
	SlotStates* getStates(int slot);
	float* getCookTimer();
	float* getBurnTimer();
	int getSlots();
	int getId();
	void setStates(SlotStates s, int i);
	void setCookTimer(float t, int i);
	void setBurnTimer(float t, int i);
	void setSlots(int s);
	void setId(int id);
};

class Customer {
	string name;
	float patience;
	float patienceleft;

	Order* order;
	int orderID;
	sf::Vector2f position;
	sf::Vector2f target;
	CustomerState state;
	float speed = 200.f;
	int queuePos;
	float decidetime;
	float decidetimer;

public:
	bool counted;
	Customer();
	~Customer();
	void updatePosition(float timer, sf::Sprite& sprites, sf::Vector2f spawnPoint);
	void update(float time);
	//void patienceDisplay();
	//bool orderComplete(int burgers, int fries, int drinks);
	bool Serve(int burgers, int fries, int drinks);
	string getName();
	float getPatience();
	Order* getOrder();
	int getOrderId();
	CustomerState getState();
	sf::Vector2f getTarget();
	void setName(string n);
	void setPatience(float p);
	float getPatienceLeft();
	void setOrder(Order* o);
	void setOrderId(int id);
	void setTarget(sf::Vector2f pos);
	void setState(CustomerState state);
	void setPos(sf::Vector2f pos);
	void setQueuePos(int s);
	int getQueuePos();
};

class Restaurant {
	Customer customers[5];
	Station stations[3];  //4 fixed stations 
	int maxC;
	int custCount;
public:
	Restaurant();
	void addCustomer(MenuBook& m, sf::Vector2f pos, sf::Vector2f spawn);
	//bool serveCustomer(Customer customer);  repetitve?since we already have orderComplete() in Customer
	//Station* getStation(MenuItem item);//matches station id to menutem id for each menuitem in order
	Customer* getCustomers();
	Station* getStations(int ind);
	int getLevel();
	int getMaxC();
	int getCustCount();
	void setCustomers(Customer c,int i);
	void setStations(Station s, int i);
	void setLevel(int l);
	void setMaxC(int m);
	void setCustCount(int c);
};

class Game {
	Restaurant* restaurant;
	MenuBook menulist;
	Food burger;
	Food fries;
	Drinks cola;

	//float timeLeft;
public:
	Game();
	//void run();
	//void arrival();
	//void orderComplete();
	void nextLevel();
	Restaurant* getRestaurant();
	MenuBook& getMenuList();
	Food& getBurger();
	Food& getFries();
	Drinks& getCola();
	//float getTimeLeft();
	//void setTimeLeft(float t);
	
};

class ScoreManager {

	float totalEarnings;
	//int currentEarning;
public:
	ScoreManager() { totalEarnings = 0; }
	ScoreManager(const ScoreManager&) = delete;
	ScoreManager& operator=(const ScoreManager&) = delete;

	static ScoreManager& getInstance() {
		static ScoreManager scoreobj;
		return scoreobj;
	}
	float findBurgerEarning(float patiencerem, float maxPatience, float minPrice, int numIng);
	float findFriesEarning(float patienceRem, float maxPatience,float minprice, bool hasSalt);
	float findDrinkEarning(float patienceRem, float maxPatience,float minPrice, bool hasIce);
	void addEarnings(float earn);
	float getTotalEarnings();
	//int getCurrentEarning();
	void setTotalEarnings(float s);
	//void setCurrentScore(float s);
 };

template <typename T>
int findFirst(T arr[], int size, T value) {
	for (int i = 0; i < size; i++)
		if (arr[i] == value)
			return i;
	return -1;
}


