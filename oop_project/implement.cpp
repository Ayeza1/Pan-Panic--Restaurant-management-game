#include "classes.h"

int level = 1;
string names[] = { "Ayeza", "Eeman", "Zainab", "Ayesha", "Aima", "Alizeh", "Saaria", "Ruhaan", "Haseeb", "Ashar", "Iqbal", "Usman" };
MenuItem::MenuItem(string name, float price, float cookingTime, bool ready, int id) : name(name), cookingTime(cookingTime), ready(ready), stationid(id), ingCount(0) {}
Food::Food(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id), NoOfIng(0), price(price) {}
Drinks::Drinks(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id), price(price) {}

Station::Station(int id , int slots) : id(id), slots(slots)
{
	for (int i = 0; i < 3; i++) {
		states[i] = SlotStates::Idle;
		cookTimer[i] = 0.;
		burnTimer[i] = 0;
		itemtomake[i] = nullptr;
	}
}
Restaurant::Restaurant() 
{
	cout << "restaruant ocnstructor called\n";
	stations[0] = Station(1,3);//stove
	stations[1] = Station(2,1);//fryer
	stations[2] = Station(3,3);//drink dispenser
	custCount = 0;
	maxC = 0;
	if (level == 1)
	{
		maxC = 3;
		for (int i = 0; i < 3; i++)
		{
			customers[i].setPatience(40);
			customers[i].setOrderId(i);
		}
		//order array size is fixed per level
	}
	else if (level == 2)
	{
		maxC = 4;
		for (int i = 0; i < 4; i++)
		{
			customers[i].setPatience(20);
			customers[i].setOrderId(i);
		}
	}
	else if (level == 3)
	{
		maxC = 5;
		for (int i = 0; i < 5; i++)
		{
			customers[i].setPatience(14);
			customers[i].setOrderId(i);
		}
	}
}
Customer::Customer() {
	patienceleft = 0;
	patience = 0;
	decidetime = 2.0f;
	decidetimer = 0.f;
	order = nullptr;
	orderID = 0;
	name = "";
	state = Inactive;
	queuePos = -1;
	counted = false;
}

MenuBook::MenuBook(int size) : size(size) 
{
	count = 0; 
	for (int i = 0; i < 10; i++)
		menu[i] = nullptr;
}
void MenuBook::addItems(MenuItem* obj)
{
	if (obj == nullptr) {
		throw gameException("Cannot adda null item to the menu", "MenuBook:::addItems");
	}
	if (count >= size)
		throw gameException("Cannot add item, Menu is full", "MenuBook::addItems");
	menu[count++] = obj;// stores pointer to menu item

}
void MenuItem::addIngredients(string arr[], int n)
{
	ingCount = n;  
	for (int i = 0; i < n; i++)
	{
		ingredients[i] = arr[i];
	}
}
void Food::addIngredients(string arr[], int n)
{
	NoOfIng = n;
	MenuItem::addIngredients(arr, n);

	/*for (int i = 0; i < n; i++)
	{
		ingredients[i] = arr[i];
	}*/
}
void Drinks::addIngredients(string arr[], int n = 2)
{
	MenuItem::addIngredients(arr, n);
	/*for (int i = 0; i < n; i++)
	{
		ingredients[i] = arr[i];
	}*/
}
string MenuItem::getName()
{
	return name;
}
float Food::getPrice()
{
	return price * NoOfIng;
}
float Drinks::getPrice()
{
	return price;
}
void Food::setPrice(float p)
{
	price = p;
}
void Drinks::setPrice(float p)
{
	price = p;
}

float MenuItem::cookTime()
{
	return cookingTime;
}

void Station::resetSlot(int slot) {
	states[slot] = Idle;
	cookTimer[slot] = 0.0f;
	burnTimer[slot] = 0.0f;
	itemtomake[slot] = nullptr;
}
void Customer::updatePosition(float deltaTime, sf::Sprite& sprite, sf::Vector2f spawnPoint)
{
	patienceleft = patience - deltaTime;
	if (position != target)
	{
		sf::Vector2f distance = target - position;
		float length = sqrt(distance.x * distance.x + distance.y * distance.y);
		if (length <= 10.f)
		{
			if (state == Walking)
			{
				position = target;
				sprite.setPosition(position);
				//state = Waiting;

				state = Deciding;
				decidetimer -= deltaTime;
			}
			else if (state == Served || state == Angry)
			{
				/*position = target;
				sprite.setPosition(spawnPoint);*/
				state = Left;

			}
		}
		else
		{
			sf::Vector2f newDistance = distance / length;
			position += newDistance * speed * deltaTime;
			sprite.setPosition(position);
		}
	}
}
bool Order::match(int burgers, int fries, int drinks)
{
	int needBurger = 0, needFries = 0, needDrink = 0;

	for (int i = 0; i < numItems; i++)
	{

		if (items[i] == nullptr) continue;

		string name = items[i]->getName();

		if (name == "Burger") needBurger++;
		else if (name == "Fries") needFries++;
		else if (name == "Cola") needDrink++;
	}

	if (burgers >= needBurger &&
		fries >= needFries &&
		drinks >= needDrink)
	{
		status = true;
		return true;
	}

	return false;
}
void Restaurant::addCustomer(MenuBook& m, sf::Vector2f target, sf::Vector2f spawn)
{
	bool found = false;
	for (int i = 0; i < maxC; i++)
	{
		if (customers[i].getState() == Inactive)
		{
			found = true;
			customers[i].setState(Walking);
			customers[i].setTarget(target);
			customers[i].setPos(spawn);
			int x = rand() % 12;
			customers[i].setName(names[x]);  //add srand in main
			Order* o = new Order;
			customers[i].setOrder(o);
			try {
				customers[i].getOrder()->generateOrder(customers[i].getOrderId(), m);
			}
			catch (gameException& e) {
				cout << "Order generation failed: " << e.display() << endl;
				customers[i].setState(Inactive); // roll back the customer
			}	
			break;
		}
	}
	if (found==false)
		throw gameException("No inactive customer slot available for now.", "Restaurant::addCustomer");
}

void Customer::update(float time) {
	if (state!=CustomerState::Served) {
		patienceleft -= time;
	}
	if (patienceleft <= 0){
		patienceleft = 0;
	}
    if (state == Deciding) {
		decidetimer += time;
		if (decidetimer >= decidetime) {
			state = Waiting;
			patienceleft = patience;
		}
	}

	else if (state == Waiting) {
		patienceleft -= time;

		if (patienceleft <= 0) {
			patienceleft = 0;
			state = Angry;  
		}
	}
	
}

Order::Order() {
	orderID = 0;
	numItems = 0;
	status = false;
	for (int i = 0; i < 3; i++) {
		items[i] = nullptr;
		cooked[i] = false;
	}
}

void Order::generateOrder(int id, MenuBook& m) {//randomly generate an item from the menubook and add it to the items array
	//menubookobject passedfrom game to restaurant and restaurant to order

	if (m.getCount() == 0)
		throw gameException("The menu is empty socannot generate order", "Order::generateOrder");

	numItems = (rand() % level) + 1;
	status = false;
	for (int i = 0; i < 3; i++) {
		cooked[i] = false;
	}
	for (int i = 0; i < numItems; i++) {
		MenuItem* item = m.getitem();
		if (item == nullptr)
			throw gameException("Order generation error!Menu returned a null item", "Order::generateOrder");
		items[i] = item;
	}
}
bool Customer::Serve(int burgers, int fries, int drinks)
{
	if (state != Waiting || order == nullptr)
		return false;

	int servedSomething = 0;

	MenuItem** items = order->getItems();

	for (int i = 0; i < order->getNumItems(); i++)
	{
		if (items[i] == nullptr) continue;

		string name = items[i]->getName();

		if (name == "Burger" && burgers > 0)
		{
			items[i] = nullptr;
			burgers--;
			servedSomething++;
		}
		else if (name == "Fries" && fries > 0)
		{
			items[i] = nullptr;
			fries--;
			servedSomething++;
		}
		else if (name == "Cola" && drinks > 0)
		{
			items[i] = nullptr;
			drinks--;
			servedSomething++;
		}
	}

	bool allDone = true;
	for (int i = 0; i < order->getNumItems(); i++)
	{
		if (items[i] != nullptr)
		{
			allDone = false;
			break;
		}
	}

	if (allDone) {
		state = Served;
	}
	

	return servedSomething > 0;
}

bool Order::Complete() {
	if (numItems == 0)
		return false;
	for (int i = 0; i < numItems; i++) {
		if (cooked[i] == false)
			return false;
	}
	return true;
}
void Game::nextLevel() //function to move to next level, tentative
{
	if (level < 3)
	{
		level++;
		delete restaurant;
		restaurant = new Restaurant();
	}
	/*else
	{
		level++;
	}*/
}
//bool Customer::orderComplete(int burgers, int fries, int drinks)
//{
//	if (state != Waiting || order == nullptr)
//		return false;
//
//	if (order->match(burgers, fries, drinks))
//	{
//		state = Served;
//		return true;
//	}
//
//	return false;
//}



//Station* Restaurant::getStation(MenuItem item)
//{
//	for (int i = 0; i < 4; i++)
//	{
//		if (stations[i].getId() == item.getStationId())
//			return &stations[i];
//	}
//	return nullptr;
//}
int Station::freeSlot()
{
	return findFirst(states, slots, SlotStates::Idle); //using template
}
void Station::startCooking(MenuItem* item)
{
	
	if (item == nullptr)
		throw("Item is null, cannot cook", "Station::startCooking");
	int slot = freeSlot();
	if (slot == -1)
		throw("All cooking slots are full at the staion right now", "Station::startCooking");
	states[slot] = Occupied;
	cookTimer[slot] = 0.0f;
	burnTimer[slot] = 0.0f;
	itemtomake[slot] = item;
}

Game::Game():menulist(3), burger("Burger", 250, 10, false, 1), fries("Fries", 150, 5, false, 2), cola("Cola", 100, 5, false, 3) {
	cout << "gamme constructor called\n";
	string burgerIng[] = {"Bun", "Patty","Cheese","Lettuce","Tomato"};
	string friesIng[] = {"Fries", "Salt"};
	string colaIng[] = {"Cola", "Ice"};
	burger.addIngredients(burgerIng, 5);
	cout << "burger ing added\n";
	fries.addIngredients(friesIng, 2);
	cout << "fries ing added\n";
	cola.addIngredients(colaIng, 2);
	cout << "cola ing added\n";
	try {
		menulist.addItems(&burger);
		menulist.addItems(&fries);
		menulist.addItems(&cola);
	}
	catch (gameException& e) {
		cout << "Menu setup failed: " << e.display() << " in " << e.findwhere() << endl;
	}
	restaurant = new Restaurant();
	cout << "restaurant created\n";
}

MenuItem* MenuBook::getitem() {
	if (count == 0) {
		cout << "No item\n";
		return nullptr;
	}
	int num = (rand() % count);
	return menu[num];
}

void Station::update(float deltaTime) {
	for (int i = 0; i < slots; i++) {
		if (states[i] == Occupied) {
			cookTimer[i] += deltaTime;
			if (cookTimer[i] >= itemtomake[i]->getCookingTime() * 2.0f)
				states[i] = Burned;
			else if (cookTimer[i] >= itemtomake[i]->getCookingTime())
				states[i] = Done;
		}
	}
}
Customer::~Customer()
{
	if (order != nullptr) {
		delete order;
		order = nullptr;
	}
}


float ScoreManager::findBurgerEarning(float patiencerem, float maxPatience, float minPrice, int numIng) {
	if (maxPatience <= 0)
		throw gameException("Error! Max patience is invalid(<=0", "ScoreManager::findBurgerEarning");

	if (minPrice < 0)
		throw gameException("Error! price cannot be negative", "ScoreManager::findBurgerEarning");
	float earn = minPrice * (patiencerem / maxPatience);
	if (numIng == 3)
		earn += 30;
	else if (numIng == 4)
		earn += 60;
	else if (numIng == 5)
		earn += 100;
	/*else
		earn -= 100;*/
	if (earn < 0)
		earn = 0;
	return earn;
	
}
float ScoreManager::findFriesEarning(float patienceRem, float maxPatience,float minPrice, bool hasSalt) {
	if (maxPatience <= 0)
		throw gameException("Error! Max patience is invalid(<=0", "ScoreManager::findFriesEarning");

	if (minPrice < 0)
		throw gameException("Error! price cannot be negative", "ScoreManager::findFriesEarning");
	float earn = minPrice * (patienceRem / maxPatience);
	if (hasSalt == true)
		earn += 50;
	if (earn < 0)
		earn = 0;
	return earn;
}

float ScoreManager:: findDrinkEarning(float patienceRem, float maxPatience,float minPrice, bool hasIce) {
	if (maxPatience <= 0)
		throw gameException("Error! Max patience is invalid(<=0", "ScoreManager::findDrinkEarning");

	if (minPrice < 0)
		throw gameException("Error! price cannot be negative", "ScoreManager::findDrinkEarning");
	float earn = minPrice * (patienceRem / maxPatience);
	if (hasIce == true)
		earn += 50;
	if (earn < 0)
		earn = 0;
	return earn;

}
void ScoreManager::addEarnings(float earn) {
	totalEarnings += earn;
}

string gameException::display() {
	return dispmsg;
}
string gameException::findwhere() {
	return source;
}


float MenuItem::getCookingTime() { return cookingTime; }
bool MenuItem::getState() { return ready; }
string* MenuItem::getIngredients() { return ingredients; }
int MenuItem::getStationId() { return stationid; }
int MenuBook::getSize() { return size; }
int MenuBook::getCount() { return count; }
MenuItem** MenuBook::getMenu() { return menu; }
MenuItem** Order::getItems() { return items; }
bool Order::getStatus() { return status; }
int Order::getOrderID() { return orderID; }
int Order::getNumItems() { return numItems; }
bool* Order::getCooked() { return cooked; }
SlotStates* Station::getStates(int slot) { return &states[slot]; }
float* Station::getCookTimer() { return cookTimer; }
float* Station::getBurnTimer() { return burnTimer; }
int Station::getSlots() { return slots; }
int Station::getId() { return id; }
string Customer::getName() { return name; }
float Customer::getPatience() { return patience; }
float Customer::getPatienceLeft() { return patienceleft; }
sf::Vector2f Customer::getTarget() { return target; }

Order* Customer::getOrder() { return order; }
int Customer::getOrderId() { return orderID; }
CustomerState Customer::getState() { return state; }

int Customer::getQueuePos() { return queuePos; }
Customer* Restaurant::getCustomers() { return customers; }
Station* Restaurant::getStations(int ind) { return &stations[ind]; }
int Restaurant::getLevel() { return level; }
int Restaurant::getMaxC() { return maxC; }
int Restaurant::getCustCount() { return custCount; }
Restaurant* Game::getRestaurant() { return restaurant; }
MenuBook& Game::getMenuList() { return menulist; }
Food& Game::getBurger() { return burger; }
Food& Game::getFries() { return fries; }
Drinks& Game::getCola() { return cola; }
//float Game::getTimeLeft() { return timeLeft; }
float ScoreManager::getTotalEarnings() { return totalEarnings; }
//int ScoreManager::getCurrentEarning() { return currentScore; }

void MenuItem::setName(string n) { name = n; }
//void MenuItem::setPrice(float p) { price = p; }
void MenuItem::setCookingTime(float t) { cookingTime = t; }
void MenuItem::setState(bool s) { ready = s; }
void MenuItem::setStationId(int id) { stationid = id; }
int MenuItem::getIngCount() {return ingCount;}

void MenuBook::setSize(int s) { size = s; }
void MenuBook::setCount(int c) { count = c; }

void Order::setItems(MenuItem* i, int x) { items[x] = i; }
void Order::setStatus(bool s) { status = s; }
void Order::setOrderID(int id) { orderID = id; }
void Order::setNumItems(int n) { numItems = n; }
void Order::setCooked(bool c, int i) { cooked[i] = c; }


void Station::setStates(SlotStates s, int i) { states[i] = s; }
void Station::setCookTimer(float t, int i) { cookTimer[i] = t; }
void Station::setBurnTimer(float t, int i) { burnTimer[i] = t; }
void Station::setSlots(int s) { slots = s; }
void Station::setId(int id) { this->id = id; }
void Customer::setPatience(float p) { patience = p; }
void Customer::setOrder(Order* o) { order = o; }
void Customer::setOrderId(int id) { orderID = id; }
void Customer::setTarget(sf::Vector2f pos) { target = pos; }
void Customer::setState(CustomerState s) { state = s; }
void Customer::setPos(sf::Vector2f pos) { position = pos; }
void Customer::setQueuePos(int s) { queuePos = s; }
void Customer::setName(string n) { name = n; }

void Restaurant::setCustomers(Customer c, int i) { customers[i] = c; }
void Restaurant::setStations(Station s, int i) { stations[i] = s; }
void Restaurant::setLevel(int l) { level = l; }
void Restaurant::setMaxC(int m) { maxC = m; }
void Restaurant::setCustCount(int c) { custCount = c; }
//void Game::setTimeLeft(float t) { timeLeft = t; }
void ScoreManager::setTotalEarnings(float s) { totalEarnings = s; }
//void ScoreManager::setCurrentScore(float s) { currentScore = s; }