#include "classes.h"

string names[] = { "Ayeza", "Eeman", "Zainab", "Ayesha", "Aima", "Alizeh", "Saaria", "Ruhaan", "Haseeb", "Ashar", "Iqbal", "Usman" };
MenuItem::MenuItem(string name, float price, float cookingTime, bool ready, int id) : name(name), price(price), cookingTime(cookingTime), ready(ready), stationid(id) {}
Food::Food(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id) {}
Drinks::Drinks(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id) {}
Station::Station(int id = 0, int slots=1) : id(id), slots(slots)
{
	for (int i = 0; i < 4; i++) {
		states[i] = SlotStates::Idle;
		cookTimer[i] = 0;
		burnTimer[i] = 0;
		itemtomake[i] = nullptr;
	}
}
Restaurant::Restaurant(int level) : level(level)
{
	stations[0] = Station(1);
	stations[1] = Station(2);
	stations[2] = Station(3);
	stations[3] = Station(4);
	if (level == 1)
	{
		maxC = 3;
		for (int i = 0; i < 3; i++)
		{
			customers[i].patience = 20;
			customers[i].orderID = i;
		}
		//order array size is fixed per level
	}
	else if (level == 2)
	{
		maxC = 7;
		for (int i = 0; i < 7; i++)
		{
			customers[i].patience = 15;
			customers[i].orderID = i;
		}
	}
	else if (level == 3)
	{
		maxC = 10;
		for (int i = 0; i < 10; i++)
		{
			customers[i].patience = 10;
			customers[i].orderID = i;
		}
	}
}

Customer::Customer() {}

MenuBook::MenuBook(int size) : size(size) { count = 0; }
void MenuBook::addItems(MenuItem* obj)
{
	if(count<size)
		menu[count++] = obj;// stores pointer to menu item
}
void MenuItem::addIngredients(string arr[], int n)
{
	for (int i = 0; i < n; i++)
	{
		ingredients[i] = arr[i];
	}
}
string MenuItem::getName()
{
	return name;
}
float MenuItem::getPrice()
{
	return price;
}
float MenuItem::cookTime()
{
	return cookingTime;
}
void Customer::arrival()
{

	//graphics of customer entering screen and reaching the correct position for order to be generated
}
void Restaurant::addCustomer(Customer customer, MenuBook& m)
{
	customer.arrival();
	int i = rand() % 12;
	customer.name = names[i];  //add srand in main
	customer.order = new Order();
	customer.order->generateOrder(customer.orderID, m);
}

Order::Order() {
	orderID = 0;
	numItems = 0;
	status = false;
	for (int i = 0; i < numItems; i++) {
		items[i] = nullptr;
		cooked[i] = false;
	}
}

void Order::generateOrder(int id, MenuBook& m) {//randomly generate an item from the menubook and add it to the items array
	orderID = id;
	numItems = (rand() % level) + 1; 
	status = false;
	for (int i = 0; i < 3; i++) {
		cooked[i] = false;
	}
	for (int i = 0; i < numItems; i++) {
		items[i] = m.getitem();  
	}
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
		restaurant = new Restaurant(level);
	}
	else
	{
		//game ends
	}
}
bool Customer::orderComplete() //function to check if order is cooked and matched to correct customer
{
	if (order->Complete())
	{
		//graphics for delivering order to customer
		return true;
	}
}
Station* Restaurant::getStation(MenuItem item)
{
	for (int i = 0; i < 4; i++)
	{
		if (stations[i].id == item.stationid)
			return &stations[i];
	}
	return nullptr;
}
int Station::freeSlot()
{
	for (int i = 0; i < slots; i++)
	{
		if (states[i] == SlotStates :: Idle)
			return i;
	}
	return -1;
}
void Station::startCooking(MenuItem* item)
{
	int slot = freeSlot();
	if (slot != -1)
	{
		states[slot] = SlotStates::Occupied;
		cookTimer[slot] = item->cookingTime;
		itemtomake[slot] = item;
	}
}

Game::Game():menulist(3), burger("Burger", 250, 10, false, 1), fries("Fries", 150, 5, false, 2), cola("Cola", 100, 5, false, 3) {
	string burgerIng = { "Bun", "Patty" };
	string friesIng = { "Fries, Salt" };
	string colaIng = { "Cola", "Ice" };
	burger.addIngredients(&burgerIng, 2);
	fries.addIngredients(&friesIng, 2);
	cola.addIngredients(&colaIng, 2);
	menulist.addItems(&burger);
	menulist.addItems(&fries);
	menulist.addItems(&cola);

}

MenuItem* MenuBook::getitem() {
	if (count == 0) {
		cout << "No item\n";
		return nullptr;
	}
	int num = (rand() % count);
	return menu[num];
}

