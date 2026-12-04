// Dayy24.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
	int taskCount;
	cout << "Enter Number Of Tasks: ";
	cin >> taskCount;

	if (taskCount <= 0)
	{
		cout << "No tasks to split\n";
		return 0;
	}

	vector<string> task(taskCount);
	for (int i = 0; i < taskCount; i++)
	{
		cout << "Task " << i + 1 << " ";
		cin >> task[i];
	}

	vector<string> firsthalf;
	vector<string> secondhalf;
	int mid = task.size() / 2;

	for (int i = 0; i < mid; i++)
	{
		firsthalf.push_back(task[i]);
	}

	for (int i = mid; i < task.size(); i++)
	{
		secondhalf.push_back(task[i]);
	}

	cout << "\n First Half \n";
	for (int i = 0; i < firsthalf.size(); i++)
	{
		cout << i + 1 << ". " << firsthalf[i] << "\n";
	}

	cout << "\n Second Half \n";
	for (int i = 0; i < secondhalf.size(); i++)
	{
		cout << i + 1 << ". " << secondhalf[i] << "\n";
	}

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
