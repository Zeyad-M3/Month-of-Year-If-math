// Month of Year If.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int NumtoMonthe;

	cout << "Enter Num to get the month: ";
		cin >> NumtoMonthe;

		if (NumtoMonthe > 12)
		{
			cout << "Worn month";
		}
		else if (NumtoMonthe ==1)
		{
			cout << "Its January";
		}
		else if (NumtoMonthe == 2)
		{
			cout << "Its February";
		}
		else if (NumtoMonthe == 3)
		{
			cout << "Its March";
		}
		else if (NumtoMonthe == 4)
		{
			cout << "Its April";
		}
		else if (NumtoMonthe == 5)
		{
			cout << "Its May";
		}
		else if (NumtoMonthe == 6)
		{
			cout << "Its June";
		}
		else if (NumtoMonthe == 7)
		{
			cout << "Its July";
		}
		else if (NumtoMonthe == 8)
		{
			cout << "Its August";
		}
		else if (NumtoMonthe == 9)
		{
			cout << "Its September";
		}
		else if (NumtoMonthe == 10)
		{
			cout << "Its October";
		}
		else if (NumtoMonthe == 11)
		{
			cout << "Its November";
		}
		else if (NumtoMonthe == 12)
		{
			cout << "Its December";
		}
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
