#include <iostream>
using namespace std;

class car {
public:string Kind;
public:string Color;
public:int Price;


	  void Print() {
		  cout << "Kind:" << Kind<<endl;
		  cout << "Color:" << Color<<endl;
		  cout << "Price:" << Price<<endl;

	  }

};

int main()
{
	car c;
	c.Kind = "BMW";
	c.Color = "Black";
	c.Price = 2200000;
	c.Print();
}