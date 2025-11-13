#include<iostream>
#include<string>
using namespace std;

class Transport
{
protected:
	string name;
	string color;
	double speed;
	int numberSeats;
public:
	Transport() { speed = 0.0; numberSeats = 0; }
	Transport(string n, string c, double s, int num)
	{
		name = n;
		color = c;
		speed = s;
		numberSeats = num;
	}

	string GetName()
	{
		return name;
	}
	void SetName(string n)
	{
		name = n;
	}

	string GetColor()
	{
		return color;
	}
	void SetColor(string c)
	{
		color = c;
	}

	double GetSpeed()
	{
		return speed;
	}
	void SetSpeed(double s)
	{
		speed = s;
	}

	int GetNumberSeats()
	{
		return numberSeats;
	}
	void SetNumberSeats(int num)
	{
		numberSeats = num;
	}

	void Print()
	{
		cout << "name: " << name << "\tcolor: " << color << "\tspeed: " << speed << "\tnumberSeats: " << numberSeats << endl;
	}
};

class Truck : public Transport
{
	double liftingCapacity;
	int height;
public:
	Truck() { liftingCapacity = 0.0; height = 0; }
	Truck(string n, string c, double s, int num ,double lC, int h)
	{
		name = n;
		color = c;
		speed = s;
		numberSeats = num;
		liftingCapacity = lC;
		height = h;
	}
	double GetliftingCapacity()
	{
		return liftingCapacity;
	}
	void SetliftingCapacity(double lC)
	{
		liftingCapacity = lC;
	}

	int Getheight()
	{
		return height;
	}
	void SetName(int h)
	{
		height = h;
	}
	void Print()
	{
		Transport::Print();
		cout << "liftingCapacity: " << liftingCapacity << "\theight: " << height << endl;
	}
};

int main()
{

}