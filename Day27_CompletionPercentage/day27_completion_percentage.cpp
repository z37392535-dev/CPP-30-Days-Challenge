// Day27.cpp : This file contains the 'main' function. Program execution begins and ends there.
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
		cout << "No tasks available \n";
		return 0;
	}

	vector<string> task(taskCount);
	for (int i = 0; i < taskCount; i++)
	{
		cout << "Task " << i + 1 << ": ";
		cin >> task[i];
	}
		int finishedCount;
		cout << "\nHow many tasks did you finish? ";
		cin >> finishedCount;

		for (int k = 0; k < finishedCount; k++)
		{
			int taskNumber;
			cout << "Enter finished task number " << k + 1 << ": ";
			cin >> taskNumber;

			int index = taskNumber - 1;
			if (index >= 0 && index < task.size())
			{
				task[index] = "[Done] " + task[index];
			}
			else
			{
				cout << "Invalid task number!\n";
			}
		}

		int doneCount = 0;
		for (int i = 0; i < task.size(); i++)
		{
			if (task[i].find("[Done] ") == 0)
			{
				doneCount++;
			}
		}

		double percentage = (doneCount * 100.0) / task.size();

		cout << "\nCompleted: " << doneCount << " out of " << task.size() << "\n";
		cout << "Completion percentage: " << percentage << "%\n";

		if (percentage == 100.0)
		{
			cout << "Amazing! All tasks completed\n";
		}
		else if (percentage >= 50.0)
		{
			cout << "Good progress Keep going\n";
		}
		else
		{
			cout << "Let's tackle a few more tasks\n";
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
