// lab-62.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//reverse a vector of integers using a function
#include <iostream>
#include <vector>
using namespace std;

void reverseVector(vector<int>& v)
{
	size_t i = 0, j = v.size()-1;
	while(i<j)
		{
		swap(v[i], v[j]);
		i++;
		j--;
	}
	
}
int main()
{
	int n;
	cout << "enter how many numbers you want to enter: ";
	cin >> n;
	vector<int> v(n);
    for(int i = 0; i < n; i++)
	{
		cout << "enter number " << i + 1 << ": ";
		cin >> v[i];
	}
	
	reverseVector(v);
	
	cout << "Reversed vector: ";
	for (int i = 0; i < n; i++)
	{
		cout << v[i] << " ";
	}
	cout << endl;



	return 0;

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
