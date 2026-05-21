#include <iostream>
#include "Priority_queue.h"

int main()
{
	Priority_queue<int> q;

	while (true)
	{
		short user_choice;

		std::cout <<
			"======== MENU ========\n" <<
			"1. Push\n" <<
			"2. Pop\n" <<
			"3. Top\n" <<
			"4. Show\n" <<
			"5. Empty\n" <<
			"6. Full\n" <<
			"0. Exit\n" <<
			"> ";
		std::cin >> user_choice;

		switch (user_choice)
		{
		case 1:
			int value,
				priority;
			std::cout << "Enter value: ";
			std::cin >> value;
			std::cout << "Enter priority: ";
			std::cin >> priority;
			q.push(value, priority);
			break;

		case 2:
			q.pop();
			std::cout << "Element deleted\n";
			break;

		case 3:
			if (q.empty())
				std::cout << "Queue is empty!\n";
			else 
				std::cout << q.top() << '\n';
			break;

		case 4:
			q.show();
			break;

		case 5:
			if (q.empty()) std::cout << "Queue is empty\n";
			else std::cout << "Queue is not empty\n";
			break;

		case 6:
			if (q.full()) std::cout << "Queue is full\n";
			else std::cout << "Queue is not full\n";
			break;

		case 0:
			return 0;

		default:
			std::cout << "Unknown option!\n";
			break;
		}
	}
}