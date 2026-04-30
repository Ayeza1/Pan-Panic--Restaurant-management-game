////#pragma once
////#include<iostream>
////using namespace std;
////
////int level = 1; //global
////enum class SlotStates {
////	Idle, Occupied, Done
////};
////
////class MenuItem {
////	string name;
////	float price;
////	bool ready;
////	string ingredients[10];	
////	int stationid;// identifies which station the food goes to
////	float cookingTime;
////public:
////	MenuItem(string name = " ", float price = 0.0, float cookingTime = 0.0, bool ready = false, int id = 0);
////	string getName();
////	float getPrice();
////	float getCookingTime();
////	bool getState();
////	string* getIngredients();
////	int getStationId();
////	float cookTime();
////	void addIngredients(string arr[], int n);
////	void setName(string n);
////	void setPrice(float p);
////	void setCookingTime(float t);
////	void setState(bool s);
////	void setStationId(int id);
////};
////
////class Food : public MenuItem {
////public:
////	Food(string name, float price, float cookingTime, bool ready, int id);
////	//float getPrice();
////	//float getCookTime();
////};
////
////class Drinks : public MenuItem {
////public:
////	Drinks(string name, float price, float cookingTime, bool ready, int id);
////	//float getPrice();
////	//float getCookTime();
////};
////
////class MenuBook {
////	MenuItem* menu[10];
////	int size;
////	int count;
////public:
////	MenuBook(int size);
////	void addItems(MenuItem* obj);
////	MenuItem* getitem(); //not a getter
////	//void displayItem();
////	int getSize();
////	int getCount();
////	MenuItem* getMenu();
////	void setSize(int s);
////	void setCount(int c);
////};
////
////class Order {
////	MenuItem* items[3];//max 3 items in an order
////	bool status;
////	int orderID;
////	int numItems;
////	bool cooked[3];
////public:
////	Order();
////	void generateOrder(int id, MenuBook& m); //orderId=cusotmer number in array
////	//void removeItem();
////	bool Complete();
////	//void findItem();
////	//void display();
////	//bool match();
////	MenuItem* getItems();
////	bool getStatus();
////	int getOrderID();
////	int getNumItems();
////	bool* getCooked();
////	void setItems(MenuItem i, int ind);
////	void setStatus(bool s);
////	void setOrderID(int id);
////	void setNumItems(int n);
////	void setCooked(bool c, int ind);
////};
////
////class Station {
////	SlotStates states[4];//during construction size is decided states:isle, cooking, burnt
////	float cookTimer[4];
////	float burnTimer[4];
////	MenuItem* itemtomake[4];
////	int id;
////	int slots; //total number of slots of the station
////	//add a burn timer which starts after the cooktimer is over and order hasnt been delivered
////public:
////	Station(int id,int slots);
////	int freeSlot();
////	void startCooking(MenuItem* item); //once id matches, graphics, loop through all states, find first ready and turn it false, starts corresponding timer
////	//void update();
////	//bool Ready(); //loop thorugh all states and if cooktimer is complete for one, change the mennuItem of the same id to ready
////	//bool Burned();//loop thorugh all states and if burntimer is complete for one, change the mennuItem of the same id to burnt
////	SlotStates* getStates();
////	float* getCookTimer();
////	float* getBurnTimer();
////	int getSlots();
////	int getId();
////	void setStates(SlotStates s, int i);
////	void setCookTimer(float t, int i);
////	void setBurnTimer(float t, int i);
////	void setSlots(int s);
////	void setId(int id);
////};
////
////class Customer {
////	string name;
////	float patience;
////	float patienceleft;
////	bool present;//tells if customer has entered the restaurant i-e its sprite is visible on screen
////	bool served;// ifthe customer has recievedits complete order then true
////	Order* order;
////	int orderID;
////public:
////	Customer();
////	void arrival();
////	void update(float time);
////	//void patienceDisplay();
////	bool orderComplete();
////	string getName();
////	float getPatience();
////	Order* getOrder();
////	int getOrderId();
////	void setName(string n);
////	void setPatience(float p);
////	void setOrder(Order o);
////	void setOrderId(int id);
////};
////
////class Restaurant {
////	Customer customers[10];
////	Station stations[4];  //4 fixed stations 
////	int level;
////	int maxC;
////	int custCount;
////public:
////	Restaurant(int level);
////	void addCustomer(Customer customer, MenuBook& m);
////	//bool serveCustomer(Customer customer);  repetitve?since we already have orderComplete() in Customer
////	Station* getStation(MenuItem item);//matches station id to menutem id for each menuitem in order
////	Customer* getCustomers();
////	Station* getStations();
////	int getLevel();
////	int getMaxC();
////	int getCustCount();
////	void setCustomers(Customer c,int i);
////	void setStations(Station s, int i);
////	void setLevel(int l);
////	void setMaxC(int m);
////	void setCustCount(int c);
////};
////
////class Game {
////	Restaurant* restaurant;
////	MenuBook menulist;
////	Food burger;
////	Food fries;
////	Drinks cola;
////	float timeLeft;
////public:
////	Game();
////	//void run();
////	void arrival();
////	void orderComplete();
////	void nextLevel();
////	Restaurant* getRestaurant();
////	MenuBook getMenuList();
////	Food getBurger();
////	Food getFries();
////	Drinks getCola();
////	float getTimeLeft();
////	void setTimeLeft(float t);
////};
////
////class ScoreManager {
////	float totalEarnings;
////	int currentScore;
////public:
////	//float calculateScore(float patienceLeft, float maxPatience, float basePrice);
////	//void addEarnings(float amount);
////	//int getTotalScore();
////	float getTotalEarnings();
////	int getCurrentScore();
////	void setTotalEarnings(int s);
////	void setCurrentScore(int s);
////};
////
////
//#pragma once
//#include<iostream>
//using namespace std;
//
//int level = 1; //global
//enum class SlotStates {
//	Idle, Occupied, Done
//};
//
//class MenuItem {
//	string name;
//	float price;
//	bool ready;
//	string ingredients[10];	
//	int stationid;// identifies which station the food goes to
//	float cookingTime;
//public:
//	MenuItem(string name = " ", float price = 0.0, float cookingTime = 0.0, bool ready = false, int id = 0);
//	string getName();
//	float getPrice();
//	float getCookingTime();
//	bool getState();
//	string* getIngredients();
//	int getStationId();
//	float cookTime();
//	void addIngredients(string arr[], int n);
//	void setName(string n);
//	void setPrice(float p);
//	void setCookingTime(float t);
//	void setState(bool s);
//	void setStationId(int id);
//};
//
//class Food : public MenuItem {
//public:
//	Food(string name, float price, float cookingTime, bool ready, int id);
//	//float getPrice();
//	//float getCookTime();
//};
//
//class Drinks : public MenuItem {
//public:
//	Drinks(string name, float price, float cookingTime, bool ready, int id);
//	//float getPrice();
//	//float getCookTime();
//};
//
//class MenuBook {
//	MenuItem* menu[10];
//	int size;
//	int count;
//public:
//	MenuBook(int size);
//	void addItems(MenuItem* obj);
//	MenuItem* getitem(); //not a getter
//	//void displayItem();
//	int getSize();
//	int getCount();
//	MenuItem* getMenu();
//	void setSize(int s);
//	void setCount(int c);
//};
//
//class Order {
//	MenuItem* items[3];//max 3 items in an order
//	bool status;
//	int orderID;
//	int numItems;
//	bool cooked[3];
//public:
//	Order();
//	void generateOrder(int id, MenuBook& m); //orderId=cusotmer number in array
//	//void removeItem();
//	bool Complete();
//	//void findItem();
//	//void display();
//	//bool match();
//	MenuItem* getItems();
//	bool getStatus();
//	int getOrderID();
//	int getNumItems();
//	bool* getCooked();
//	void setItems(MenuItem i, int ind);
//	void setStatus(bool s);
//	void setOrderID(int id);
//	void setNumItems(int n);
//	void setCooked(bool c, int ind);
//};
//
//class Station {
//	SlotStates states[4];//during construction size is decided states:isle, cooking, burnt
//	float cookTimer[4];
//	float burnTimer[4];
//	MenuItem* itemtomake[4];
//	int id;
//	int slots; //total number of slots of the station
//	//add a burn timer which starts after the cooktimer is over and order hasnt been delivered
//public:
//	Station(int id,int slots);
//	int freeSlot();
//	void startCooking(MenuItem* item); //once id matches, graphics, loop through all states, find first ready and turn it false, starts corresponding timer
//	//void update();
//	//bool Ready(); //loop thorugh all states and if cooktimer is complete for one, change the mennuItem of the same id to ready
//	//bool Burned();//loop thorugh all states and if burntimer is complete for one, change the mennuItem of the same id to burnt
//	SlotStates* getStates();
//	float* getCookTimer();
//	float* getBurnTimer();
//	int getSlots();
//	int getId();
//	void setStates(SlotStates s, int i);
//	void setCookTimer(float t, int i);
//	void setBurnTimer(float t, int i);
//	void setSlots(int s);
//	void setId(int id);
//};
//
//class Customer {
//	string name;
//	float patience;
//	float patienceleft;
//	bool present;//tells if customer has entered the restaurant i-e its sprite is visible on screen
//	bool served;// ifthe customer has recievedits complete order then true
//	Order* order;
//	int orderID;
//public:
//	Customer();
//	void arrival();
//	void update(float time);
//	//void patienceDisplay();
//	bool orderComplete();
//	string getName();
//	float getPatience();
//	Order* getOrder();
//	int getOrderId();
//	void setName(string n);
//	void setPatience(float p);
//	void setOrder(Order o);
//	void setOrderId(int id);
//};
//
//class Restaurant {
//	Customer customers[5];//5 max customers
//	Station stations[3];  //3 fixed stations 
//	int level;
//	int maxC;
//	int custCount;
//public:
//	Restaurant(int level);
//	void addCustomer(Customer customer, MenuBook& m);
//	//bool serveCustomer(Customer customer);  repetitve?since we already have orderComplete() in Customer
//	Station* getStation(MenuItem item);//matches station id to menutem id for each menuitem in order
//	Customer* getCustomers();
//	Station* getStations();
//	int getLevel();
//	int getMaxC();
//	int getCustCount();
//	void setCustomers(Customer c,int i);
//	void setStations(Station s, int i);
//	void setLevel(int l);
//	void setMaxC(int m);
//	void setCustCount(int c);
//};
//
//class Game {
//	Restaurant* restaurant;
//	MenuBook menulist;
//	Food burger;
//	Food fries;
//	Drinks cola;
//	float timeLeft;
//public:
//	Game();
//	//void run();
//	void arrival();
//	void orderComplete();
//	void nextLevel();
//	Restaurant* getRestaurant();
//	MenuBook getMenuList();
//	Food getBurger();
//	Food getFries();
//	Drinks getCola();
//	float getTimeLeft();
//	void setTimeLeft(float t);
//};
//
//class ScoreManager {
//	float totalEarnings;
//	int currentScore;
//public:
//	//float calculateScore(float patienceLeft, float maxPatience, float basePrice);
//	//void addEarnings(float amount);
//	//int getTotalScore();
//	float getTotalEarnings();
//	int getCurrentScore();
//	void setTotalEarnings(int s);
//	void setCurrentScore(int s);
//};
//
//
