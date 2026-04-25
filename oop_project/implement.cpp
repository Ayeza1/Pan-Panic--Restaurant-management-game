#include "classes.h"

string names[] = { "Ayeza", "Eeman", "Zainab", "Ayesha", "Aima", "Alizeh", "Saaria", "Ruhaan", "Haseeb", "Ashar", "Iqbal", "Usman" };
MenuItem::MenuItem(string name, float price, float cookingTime, bool ready) : name(name), price(price), cookingTime(cookingTime), ready(ready) {}
Food::Food(string name, float price, float cookingTime, bool ready) : MenuItem(name, price, cookingTime, ready) {}
Drinks::Drinks(string name, float price, float cookingTime, bool ready) : MenuItem(name, price, cookingTime, ready) {}
Restaurant::Restaurant(int level) : level(level)
{
	if (level == 1)
	{
		customer = new Customer[3];
		for (int i = 0; i < 3; i++)
		{
			customer[i].patience = 20;
			customer[i].orderID = i;
		}
	}
	else if (level == 2)
	{
		customer = new Customer[7];
		for (int i = 0; i < 7; i++)
		{
			customer[i].patience = 15;
			customer[i].orderID = i;
		}
	}
	else if (level == 3)
	{
		customer = new Customer[12];
		for (int i = 0; i < 12; i++)
		{
			customer[i].patience = 10;
			customer[i].orderID = i;
		}
	}
}
Customer::Customer() {}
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
void Restaurant::addCustomer(Customer customer)
{
	customer.arrival();
	int i = rand() % 12;
	customer.name = names[i];  //add srand in main
	Order order(customer.orderID);
}


