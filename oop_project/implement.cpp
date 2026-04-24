#include "classes.h"

MenuItem::MenuItem(string name, float price, float cookingTime, bool ready) : name(name), price(price), cookingTime(cookingTime), ready(ready) {}
Food::Food(string name, float price, float cookingTime, bool ready) : MenuItem(name, price, cookingTime, ready) {}
Drinks::Drinks(string name, float price, float cookingTime, bool ready) : MenuItem(name, price, cookingTime, ready) {}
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


