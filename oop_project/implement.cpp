//#include "classes.h"
//
//string names[] = { "Ayeza", "Eeman", "Zainab", "Ayesha", "Aima", "Alizeh", "Saaria", "Ruhaan", "Haseeb", "Ashar", "Iqbal", "Usman" };
//MenuItem::MenuItem(string name, float price, float cookingTime, bool ready, int id) : name(name), price(price), cookingTime(cookingTime), ready(ready), stationid(id) {}
//Food::Food(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id) {}
//Drinks::Drinks(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id) {}
//Station::Station(int id = 0, int slots=1) : id(id), slots(slots)
//{
//	for (int i = 0; i < 4; i++) {
//		states[i] = SlotStates::Idle;
//		cookTimer[i] = 0;
//		burnTimer[i] = 0;
//		itemtomake[i] = nullptr;
//	}
//}
//Restaurant::Restaurant(int level) : level(level)
//{
//	stations[0] = Station(1);//fryer
//	stations[1] = Station(2);//stove
//	stations[2] = Station(3);//drink dispenser
//	if (level == 1)
//	{
//		maxC = 3;
//		for (int i = 0; i < 3; i++)
//		{
//			customers[i].setPatience(20);
//			customers[i].setOrderId(i);
//		}
//		//order array size is fixed per level
//	}
//	else if (level == 2)
//	{
//		maxC = 4;
//		for (int i = 0; i < 4; i++)
//		{
//			customers[i].setPatience(17);
//			customers[i].setOrderId(i);
//		}
//	}
//	else if (level == 3)
//	{
//		maxC = 5;
//		for (int i = 0; i < 5; i++)
//		{
//			customers[i].setPatience(14);
//			customers[i].setOrderId(i);
//		}
//	}
//}
//
//Customer::Customer() {
//	patienceleft = 0;
//	present = false;
//	served = false;
//	order = nullptr;
//	orderID = 0;
//	name = "";
//}
//
//MenuBook::MenuBook(int size) : size(size) { count = 0; }
//void MenuBook::addItems(MenuItem* obj)
//{
//	if(count<size)
//		menu[count++] = obj;// stores pointer to menu item
//}
//void MenuItem::addIngredients(string arr[], int n)
//{
//	for (int i = 0; i < n; i++)
//	{
//		ingredients[i] = arr[i];
//	}
//}
//string MenuItem::getName()
//{
//	return name;
//}
//float MenuItem::getPrice()
//{
//	return price;
//}
//float MenuItem::cookTime()
//{
//	return cookingTime;
//}
//void Customer::arrival()
//{
//
//	//graphics of customer entering screen and reaching the correct position for order to be generated
//}
//void Restaurant::addCustomer(Customer customer, MenuBook& m)
//{
//	customer.arrival();
//	int i = rand() % 12;
//	customer.setName(names[i]);  //add srand in main
//	Order* o = new Order;
//	customer.setOrder(*o);
//	customer.getOrder()->generateOrder(customer.getOrderId(), m);
//}
//
//void Customer::update(float time) {
//	if (present && !served) {
//		patienceleft -= time;
//	}
//	if (patienceleft <= 0)
//		patienceleft = 0;
//}
//
//Order::Order() {
//	orderID = 0;
//	numItems = 0;
//	status = false;
//	for (int i = 0; i < numItems; i++) {
//		items[i] = nullptr;
//		cooked[i] = false;
//	}
//}
//
//void Order::generateOrder(int id, MenuBook& m) {//randomly generate an item from the menubook and add it to the items array
//	//menubookobject passedfrom game to restaurant and restaurant to ordero
//	numItems = (rand() % level) + 1; 
//	status = false;
//	for (int i = 0; i < 3; i++) {
//		cooked[i] = false;
//	}
//	for (int i = 0; i < numItems; i++) {
//		items[i] = m.getitem();  
//	}
//}
//	
//
//bool Order::Complete() {
//	if (numItems == 0)
//		return false;
//	for (int i = 0; i < numItems; i++) {
//		if (cooked[i] == false)
//			return false;
//	}
//	return true;
//}
//void Game::nextLevel() //function to move to next level, tentative
//{
//	if (level < 3)
//	{
//		level++;
//		delete restaurant;
//		restaurant = new Restaurant(level);
//	}
//	else
//	{
//		return;
//		//game ends
//	}
//}
//bool Customer::orderComplete() //function to check if order is cooked and matched to correct customer
//{
//	if (order->Complete())
//	{
//		//graphics for delivering order to customer
//		return true;
//	}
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
//int Station::freeSlot()
//{
//	for (int i = 0; i < slots; i++)
//	{
//		if (states[i] == SlotStates :: Idle)
//			return i;
//	}
//	return -1;
//}
//void Station::startCooking(MenuItem* item)
//{
//	int slot = freeSlot();
//	if (slot != -1)
//	{
//		states[slot] = SlotStates::Occupied;
//		cookTimer[slot] = item->getCookingTime();
//		itemtomake[slot]=item;
//	}
//}
//
//Game::Game():menulist(3), burger("Burger", 250, 10, false, 2), fries("Fries", 150, 5, false, 1), cola("Cola", 100, 5, false, 3) {
//	string burgerIng = { "Bun", "Patty" };
//	string friesIng = { "Fries, Salt" };
//	string colaIng = { "Cola", "Ice" };
//	burger.addIngredients(&burgerIng, 2);
//	fries.addIngredients(&friesIng, 2);
//	cola.addIngredients(&colaIng, 2);
//	menulist.addItems(&burger);
//	menulist.addItems(&fries);
//	menulist.addItems(&cola);
//
//}
//
//MenuItem* MenuBook::getitem() {
//	if (count == 0) {
//		cout << "No item\n";
//		return nullptr;
//	}
//	int num = (rand() % count);
//	return menu[num];
//}
//
//float MenuItem::getCookingTime() { return cookingTime; }
//bool MenuItem::getState() { return ready; }
//string* MenuItem::getIngredients() { return ingredients; }
//int MenuItem::getStationId() { return stationid; }
//int MenuBook::getSize() { return size; }
//int MenuBook::getCount() { return count; }
//MenuItem* MenuBook::getMenu() { return *menu; }
//MenuItem* Order::getItems() { return *items; }
//bool Order::getStatus() { return status; }
//int Order::getOrderID() { return orderID; }
//int Order::getNumItems() { return numItems; }
//bool* Order::getCooked() { return cooked; }
//SlotStates* Station::getStates() { return states; }
//float* Station::getCookTimer() { return cookTimer; }
//float* Station::getBurnTimer() { return burnTimer; }
//int Station::getSlots() { return slots; }
//int Station::getId() { return id; }
//string Customer::getName() { return name; }
//float Customer::getPatience() { return patience; }
//Order* Customer::getOrder() { return order; }
//int Customer::getOrderId() { return orderID; }
//Customer* Restaurant::getCustomers() { return customers; }
//Station* Restaurant::getStations() { return stations; }
//int Restaurant::getLevel() { return level; }
//int Restaurant::getMaxC() { return maxC; }
//int Restaurant::getCustCount() { return custCount; }
//Restaurant* Game::getRestaurant() { return restaurant; }
//MenuBook Game::getMenuList() { return menulist; }
//Food Game::getBurger() { return burger; }
//Food Game::getFries() { return fries; }
//Drinks Game::getCola() { return cola; }
//float Game::getTimeLeft() { return timeLeft; }
//float ScoreManager::getTotalEarnings() { return totalEarnings; }
//int ScoreManager::getCurrentScore() { return currentScore; }
//
//void MenuItem::setName(string n) { name = n; }
//void MenuItem::setPrice(float p) { price = p; }
//void MenuItem::setCookingTime(float t) { cookingTime = t; }
//void MenuItem::setState(bool s) { ready = s; }
//void MenuItem::setStationId(int id) { stationid = id; }
//void MenuBook::setSize(int s) { size = s; }
//void MenuBook::setCount(int c) { count = c; }
//
//void Order::setItems(MenuItem i, int x) { items[x] = &i; }
//void Order::setStatus(bool s) { status = s; }
//void Order::setOrderID(int id) { orderID = id; }
//void Order::setNumItems(int n) { numItems = n; }
//void Order::setCooked(bool c, int i) { cooked[i] = c; }
//void Station::setStates(SlotStates s, int i) { states[i] = s; }
//void Station::setCookTimer(float t, int i) { cookTimer[i] = t; }
//void Station::setBurnTimer(float t, int i) { burnTimer[i] = t; }
//void Station::setSlots(int s) { slots = s; }
//void Station::setId(int id) { id = id; }
//void Customer::setPatience(float p) { patience = p; }
//void Customer::setOrder(Order o) { order = &o; }
//void Customer::setOrderId(int id) { orderID = id; }
//void Restaurant::setCustomers(Customer c, int i) { customers[i] = c; }
//void Restaurant::setStations(Station s, int i) { stations[i] = s; }
//void Restaurant::setLevel(int l) { level = l; }
//void Restaurant::setMaxC(int m) { maxC = m; }
//void Restaurant::setCustCount(int c) { custCount = c; }
//void Game::setTimeLeft(float t) { timeLeft = t; }
//void ScoreManager::setTotalEarnings(int s) { totalEarnings = s; }
//void ScoreManager::setCurrentScore(int s) { currentScore = s; }
////#include "classes.h"
////
////string names[] = { "Ayeza", "Eeman", "Zainab", "Ayesha", "Aima", "Alizeh", "Saaria", "Ruhaan", "Haseeb", "Ashar", "Iqbal", "Usman" };
////MenuItem::MenuItem(string name, float price, float cookingTime, bool ready, int id) : name(name), price(price), cookingTime(cookingTime), ready(ready), stationid(id) {}
////Food::Food(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id) {}
////Drinks::Drinks(string name, float price, float cookingTime, bool ready, int id) : MenuItem(name, price, cookingTime, ready, id) {}
////Station::Station(int id = 0, int slots=1) : id(id), slots(slots)
////{
////	for (int i = 0; i < 4; i++) {
////		states[i] = SlotStates::Idle;
////		cookTimer[i] = 0;
////		burnTimer[i] = 0;
////		itemtomake[i] = nullptr;
////	}
////}
////Restaurant::Restaurant(int level) : level(level)
////{
////	stations[0] = Station(1);
////	stations[1] = Station(2);
////	stations[2] = Station(3);
////	stations[3] = Station(4);
////	if (level == 1)
////	{
////		maxC = 3;
////		for (int i = 0; i < 3; i++)
////		{
////			customers[i].setPatience(20);
////			customers[i].setOrderId(i);
////		}
////		//order array size is fixed per level
////	}
////	else if (level == 2)
////	{
////		maxC = 7;
////		for (int i = 0; i < 7; i++)
////		{
////			customers[i].setPatience(15);
////			customers[i].setOrderId(i);
////		}
////	}
////	else if (level == 3)
////	{
////		maxC = 10;
////		for (int i = 0; i < 10; i++)
////		{
////			customers[i].setPatience(10);
////			customers[i].setOrderId(i);
////		}
////	}
////}
////
////Customer::Customer() {
////	patienceleft = 0;
////	present = false;
////	served = false;
////	order = nullptr;
////	orderID = 0;
////	name = "";
////}
////
////MenuBook::MenuBook(int size) : size(size) { count = 0; }
////void MenuBook::addItems(MenuItem* obj)
////{
////	if(count<size)
////		menu[count++] = obj;// stores pointer to menu item
////}
////void MenuItem::addIngredients(string arr[], int n)
////{
////	for (int i = 0; i < n; i++)
////	{
////		ingredients[i] = arr[i];
////	}
////}
////string MenuItem::getName()
////{
////	return name;
////}
////float MenuItem::getPrice()
////{
////	return price;
////}
////float MenuItem::cookTime()
////{
////	return cookingTime;
////}
////void Customer::arrival()
////{
////
////	//graphics of customer entering screen and reaching the correct position for order to be generated
////}
////void Restaurant::addCustomer(Customer customer, MenuBook& m)
////{
////	customer.arrival();
////	int i = rand() % 12;
////	customer.setName(names[i]);  //add srand in main
////	Order* o = new Order;
////	customer.setOrder(*o);
////	customer.getOrder()->generateOrder(customer.getOrderId(), m);
////}
////
////void Customer::update(float time) {
////	if (present && !served) {
////		patienceleft -= time;
////	}
////	if (patienceleft <= 0)
////		patienceleft = 0;
////}
////
////Order::Order() {
////	orderID = 0;
////	numItems = 0;
////	status = false;
////	for (int i = 0; i < numItems; i++) {
////		items[i] = nullptr;
////		cooked[i] = false;
////	}
////}
////
////void Order::generateOrder(int id, MenuBook& m) {//randomly generate an item from the menubook and add it to the items array
////	//menubookobject passedfrom game to restaurant and restaurant to ordero
////	numItems = (rand() % level) + 1; 
////	status = false;
////	for (int i = 0; i < 3; i++) {
////		cooked[i] = false;
////	}
////	for (int i = 0; i < numItems; i++) {
////		items[i] = m.getitem();  
////	}
////}
////	
////
////bool Order::Complete() {
////	if (numItems == 0)
////		return false;
////	for (int i = 0; i < numItems; i++) {
////		if (cooked[i] == false)
////			return false;
////	}
////	return true;
////}
////void Game::nextLevel() //function to move to next level, tentative
////{
////	if (level < 3)
////	{
////		level++;
////		delete restaurant;
////		restaurant = new Restaurant(level);
////	}
////	else
////	{
////		//game ends
////	}
////}
////bool Customer::orderComplete() //function to check if order is cooked and matched to correct customer
////{
////	if (order->Complete())
////	{
////		//graphics for delivering order to customer
////		return true;
////	}
////}
////Station* Restaurant::getStation(MenuItem item)
////{
////	for (int i = 0; i < 4; i++)
////	{
////		if (stations[i].getId() == item.getStationId())
////			return &stations[i];
////	}
////	return nullptr;
////}
////int Station::freeSlot()
////{
////	for (int i = 0; i < slots; i++)
////	{
////		if (states[i] == SlotStates :: Idle)
////			return i;
////	}
////	return -1;
////}
////void Station::startCooking(MenuItem* item)
////{
////	int slot = freeSlot();
////	if (slot != -1)
////	{
////		states[slot] = SlotStates::Occupied;
////		cookTimer[slot] = item->getCookingTime();
////		itemtomake[slot]=item;
////	}
////}
////
////Game::Game():menulist(3), burger("Burger", 250, 10, false, 1), fries("Fries", 150, 5, false, 2), cola("Cola", 100, 5, false, 3) {
////	string burgerIng = { "Bun", "Patty" };
////	string friesIng = { "Fries, Salt" };
////	string colaIng = { "Cola", "Ice" };
////	burger.addIngredients(&burgerIng, 2);
////	fries.addIngredients(&friesIng, 2);
////	cola.addIngredients(&colaIng, 2);
////	menulist.addItems(&burger);
////	menulist.addItems(&fries);
////	menulist.addItems(&cola);
////
////}
////
////MenuItem* MenuBook::getitem() {
////	if (count == 0) {
////		cout << "No item\n";
////		return nullptr;
////	}
////	int num = (rand() % count);
////	return menu[num];
////}
////
////float MenuItem::getCookingTime() { return cookingTime; }
////bool MenuItem::getState() { return ready; }
////string* MenuItem::getIngredients() { return ingredients; }
////int MenuItem::getStationId() { return stationid; }
////int MenuBook::getSize() { return size; }
////int MenuBook::getCount() { return count; }
////MenuItem* MenuBook::getMenu() { return *menu; }
////MenuItem* Order::getItems() { return *items; }
////bool Order::getStatus() { return status; }
////int Order::getOrderID() { return orderID; }
////int Order::getNumItems() { return numItems; }
////bool* Order::getCooked() { return cooked; }
////SlotStates* Station::getStates() { return states; }
////float* Station::getCookTimer() { return cookTimer; }
////float* Station::getBurnTimer() { return burnTimer; }
////int Station::getSlots() { return slots; }
////int Station::getId() { return id; }
////string Customer::getName() { return name; }
////float Customer::getPatience() { return patience; }
////Order* Customer::getOrder() { return order; }
////int Customer::getOrderId() { return orderID; }
////Customer* Restaurant::getCustomers() { return customers; }
////Station* Restaurant::getStations() { return stations; }
////int Restaurant::getLevel() { return level; }
////int Restaurant::getMaxC() { return maxC; }
////int Restaurant::getCustCount() { return custCount; }
////Restaurant* Game::getRestaurant() { return restaurant; }
////MenuBook Game::getMenuList() { return menulist; }
////Food Game::getBurger() { return burger; }
////Food Game::getFries() { return fries; }
////Drinks Game::getCola() { return cola; }
////float Game::getTimeLeft() { return timeLeft; }
////float ScoreManager::getTotalEarnings() { return totalEarnings; }
////int ScoreManager::getCurrentScore() { return currentScore; }
////
////void MenuItem::setName(string n) { name = n; }
////void MenuItem::setPrice(float p) { price = p; }
////void MenuItem::setCookingTime(float t) { cookingTime = t; }
////void MenuItem::setState(bool s) { ready = s; }
////void MenuItem::setStationId(int id) { stationid = id; }
////void MenuBook::setSize(int s) { size = s; }
////void MenuBook::setCount(int c) { count = c; }
////void Order::setItems(MenuItem i, int x) { items[x] = &i; }
////void Order::setStatus(bool s) { status = s; }
////void Order::setOrderID(int id) { orderID = id; }
////void Order::setNumItems(int n) { numItems = n; }
////void Order::setCooked(bool c, int i) { cooked[i] = c; }
////void Station::setStates(SlotStates s, int i) { states[i] = s; }
////void Station::setCookTimer(float t, int i) { cookTimer[i] = t; }
////void Station::setBurnTimer(float t, int i) { burnTimer[i] = t; }
////void Station::setSlots(int s) { slots = s; }
////void Station::setId(int id) { id = id; }
////void Customer::setPatience(float p) { patience = p; }
////void Customer::setOrder(Order o) { order = &o; }
////void Customer::setOrderId(int id) { orderID = id; }
////void Restaurant::setCustomers(Customer c, int i) { customers[i] = c; }
////void Restaurant::setStations(Station s, int i) { stations[i] = s; }
////void Restaurant::setLevel(int l) { level = l; }
////void Restaurant::setMaxC(int m) { maxC = m; }
////void Restaurant::setCustCount(int c) { custCount = c; }
////void Game::setTimeLeft(float t) { timeLeft = t; }
////void ScoreManager::setTotalEarnings(int s) { totalEarnings = s; }
////void ScoreManager::setCurrentScore(int s) { currentScore = s; }