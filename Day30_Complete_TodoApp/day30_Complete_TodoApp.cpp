// Day30.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
using namespace std;

int main()
{
	vector<string> task;
	ifstream MyFile("task.txt");
	if (MyFile.is_open())
	{
		string line;
		while (getline(MyFile, line))
		{
			task.push_back(line);
		}
		MyFile.close();
	}

	//  ⁄—÷ «·„Â«„ «·Õ«·Ì… ⁄·Ï «·‘«‘…
	if (task.empty())
	{
		cout << "No tasks yet.\n";
	}
	else
	{
		for (int i = 0; i < task.size(); i++)
		{
			cout << i + 1 << ". " << task[i] << "\n";
		}
	}

	int newTaskCount;
	cout << "Enter the number of new tasks: ";
	cin >> newTaskCount;

	for (int j = 0; j < newTaskCount; j++)
	{
		cout << "Task " << j + 1 << ": ";
		string newTask;
		getline(cin >> ws, newTask);
		task.push_back(newTask);
	}
	ofstream outFile("task.txt");
	if (outFile.is_open())
	{
		for (int i = 0; i < task.size(); i++)
		{
			outFile << task[i] << "\n";
		}
		outFile.close();
		cout << "Tasks saved successfully\n";
	}

	return 0;
}

// ?? Day30_Complete_TodoApp ...Zahraa?





// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
