// Day25.cpp : This file contains the 'main' function. Program execution begins and ends there.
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
		cout << "No tasks available\n";
		return 0;
	}

	vector<string> tasks(taskCount);
	for (int i = 0; i < taskCount; i++)
	{
		cout << "Task " << i + 1 << ": ";
		cin >> tasks[i];
	}

	cout << "\n Current Tasks \n";
	for (int i = 0; i < tasks.size(); i++)
	{
		cout << i + 1 << ". " << tasks[i] << "\n";
	}

	int doneCount;
	cout << "\nHow many tasks do you want to mark as done? ";
	cin >> doneCount;

	for (int k = 0; k < doneCount; k++)
	{
		int taskNumber;
		cout << "Enter task number " << k + 1 << ": ";
		cin >> taskNumber;

		int index = taskNumber - 1;
		if (index >= 0 && index < tasks.size())
		{
			tasks[index] = "[Done] " + tasks[index];
		}
		else
		{
			cout << "Invalid task number\n";
		}
	}

	cout << "\n Updated Tasks \n";
	for (int i = 0; i < tasks.size(); i++)
	{
		cout << i + 1 << ". " << tasks[i] << "\n";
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
