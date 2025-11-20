#include <iostream>
#include <iomanip>
using namespace std;

/*
*			Jeffrey Washington
* This program uses a switch and nested if
* statements to create a transport ticket system.
*/

int main() 
{
	int transport_type, age, day, hour, baggage, distance;
	double base_fare, surcharge, baggage_fee, minimum_fare, total_fare, discount_amount;
	char student, member, member_class;

	base_fare = 0, surcharge = 0, discount_amount = 0;
	baggage_fee = 0, total_fare = 0;

	cout << "Enter transport type (1=Bus, 2=Train, 3=Flight): ";
	cin >> transport_type;

	cout << "Enter travel distance (km): ";
	cin >> distance;

	cout << "Enter age: ";
	cin >> age;

	cout << "Enter day (1=Monday ... 7=Sunday): ";
	cin >> day;

	cout << "Enter Hour (0-23): ";
	cin >> hour;

	cout << "Enter class (S=Sleeper, F=First, B=Business): ";
	cin >> member_class;

	cout << "Enter baggage weight (kg): ";
	cin >> baggage;

	cout << "Are you a student (Y/N): ";
	cin >> student;

	cout << "Are you a member (Y/N): ";
	cin >> member;

	switch(transport_type)
	{
	case 1:

		base_fare = distance * 0.5;

		minimum_fare = 2;

		if (member_class == 's' || member_class == 'S') 
		{
			base_fare = base_fare + (base_fare * 0.2);
		}

		if ((hour > 7 && hour < 10) || (hour > 17 && hour < 20)) 
		{
			surcharge = base_fare * 0.15;
		}

		if (baggage > 10) 
		{
			baggage_fee = baggage - 10;
		}

		if (age < 12)
		{
			discount_amount = base_fare * 0.5;
		}
		else if (age >= 60)
		{
			discount_amount = base_fare * 0.3;
		}
		else if ((student == 'Y' || student == 'y') && (distance > 20))
		{
			discount_amount = base_fare * 0.1;
		}
		else if (member == 'Y' || member == 'y')
		{
			discount_amount = base_fare * 0.05;
		}

		if (base_fare < 2) 
		{
			base_fare = minimum_fare;
		}

		break;
	case 2:

		base_fare = distance * 0.8;
		
		minimum_fare = 5;

		if (member_class == 'f' || member_class == 'F')
		{
			base_fare = base_fare + (base_fare * 0.5);
		}

		if ((hour > 7 && hour < 10) || (hour > 17 && hour < 20))
		{
			surcharge = base_fare * 0.15;
		}

		if (baggage > 10)
		{
			baggage_fee = baggage - 10;
		}

		if (age < 12)
		{
			discount_amount = base_fare * 0.5;
		}
		else if (age >= 60)
		{
			discount_amount = base_fare * 0.3;
		}
		else if ((student == 'Y' || student == 'y') && (distance > 20))
		{
			discount_amount = base_fare * 0.1;
		}
		else if (member == 'Y' || member == 'y')
		{
			discount_amount = base_fare * 0.05;
		}

		if (base_fare < 5)
		{
			base_fare = minimum_fare;
		}

		break;
	case 3:

		base_fare = distance * 2.50;

		minimum_fare = 50;

		if (member_class == 'b' || member_class == 'B')
		{
			base_fare = base_fare + (base_fare * 1.20);
		}

		if (day == 6 || day == 7)
		{
			surcharge = base_fare * 0.1;
		}

		if (baggage > 15)
		{
			baggage_fee = (baggage - 15) * 3;
		}

		if (age < 12)
		{
			discount_amount = base_fare * 0.5;
		}
		else if (age >= 60)
		{
			discount_amount = base_fare * 0.3;
		}
		else if ((student == 'Y' || student == 'y') && (distance > 20))
		{
			discount_amount = base_fare * 0.1;
		}
		else if (member == 'Y' || member == 'y')
		{
			discount_amount = base_fare * 0.05;
		}

		if (base_fare < 50)
		{
			base_fare = minimum_fare;
		}

		break;
	default:
		cout << "Invalid input" << endl;
		break;
	}

	total_fare = base_fare + surcharge - discount_amount + baggage_fee;

	cout << fixed << setprecision(2);
	cout << "Final Ticket Price: $" << total_fare << endl;

	return 0;
}