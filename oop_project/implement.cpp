#include "classes.h"

string names[] = { "Ayeza", "Eeman", "Zainab", "Ayesha", "Aima", "Alizeh", "Saaria", "Ruhaan", "Haseeb", "Ashar", "Iqbal", "Usman" };
int level;
MenuItem::MenuItem(string name, float price, float cookingTime, bool ready) : name(name), price(price), cookingTime(cookingTime), ready(ready) {}
Food::Food(string name, float price, float cookingTime, bool ready) : MenuItem(name, price, cookingTime, ready) {}
Drinks::Drinks(string name, float price, float cookingTime, bool ready) : MenuItem(name, price, cookingTime, ready) {}
Restaurant::Restaurant(int level) : level(level)
{
	if (level == 1)
	{
		customers = new Customer[3];
		for (int i = 0; i < 3; i++)
		{
			customers[i].patience = 20;
			customers[i].orderID = i;
		}
	}
	else if (level == 2)
	{
		customers = new Customer[7];
		for (int i = 0; i < 7; i++)
		{
			customers[i].patience = 15;
			customers[i].orderID = i;
		}
	}
	else if (level == 3)
	{
		customers = new Customer[12];
		for (int i = 0; i < 12; i++)
		{
			customers[i].patience = 10;
			customers[i].orderID = i;
		}
	}
}
Customer::Customer() {
}
MenuBook::MenuBook(int size)
{
	menu = new MenuItem[size];
	count = 0;
}
void MenuBook::addItems(MenuItem* obj)
{
	menu[count++] = *obj;
}
void MenuItem::addIngredients(string arr[])
{
	ingredients = arr;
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
	Order o;
	o.generateOrder(customer.orderID, m);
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
		items[i] = nullptr;
		cooked[i] = false;
	}
	for (int i = 0; i < numItems; i++) {
		items[i] = m.getitem();  
	}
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

Game::Game():menulist(3), burger("Burger", 250, 10, false), fries("Fries", 150, 5, false), cola("Cola", 100, 5, false) {
	string burgerIng = { "Bun", "Patty" };
	string friesIng = { "Fries, Salt" };
	string colaIng = { "Cola", "Ice" };
	burger.addIngredients(&burgerIng);
	fries.addIngredients(&friesIng);
	cola.addIngredients(&colaIng);
	menulist.addItems(&burger);
	menulist.addItems(&fries);
	menulist.addItems(&cola);

}

MenuItem* MenuBook::getitem() {
	int num = (rand() % count) + 1;
	return &menu[num];
}