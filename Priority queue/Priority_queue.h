#pragma once
#include <iostream>

template <class T, size_t capacity = 10>
class Priority_queue
{
private:
	struct item
	{
		T value;
		int priority;
	};

	item data[capacity];
	int count = 0;

	int getIndex() const
	{
		int index = 0;
		for (int i = 0; i < count; i++)
		{
			if (data[i].priority > data[index].priority)
				index = i;
		}
		return index;
	}

public:
	// methods
	void push(const T& value, int priority)
	{
		if (full())
		{
			std::cout << "Queue is full!\n";
			return;
		}

		this->data[count].value = value;
		this->data[count].priority = priority;
		count++;
	}

	void pop()
	{
		if (empty())
		{
			std::cout << "Queue is empty!\n";
			return;
		}

		int index = getIndex();

		for (int i = index + 1; i < count; i++)
		{
			data[i - 1].priority = data[i].priority;
			data[i - 1].value = data[i].value;
		}

		count--;
	}

	T& top()
	{
		if (empty())
		{
			std::cout << "Queue is empty!\n";
			exit(1);
		}

		int index = getIndex();

		return data[index].value;
	}

	void show() const
	{
		if (empty())
		{
			std::cout << "Queue is empty!\n";
			return;
		}

		std::cout << "Value | Priority\n";
		for (int i = 0; i < count; i++)
		{
			std::cout << data[i].value << ' ' << data[i].priority;
			std::cout << '\n';
		}
	}

	bool empty() const
	{
		if (count == 0)
			return true;
		return false;
	}

	bool full() const
	{
		if (count == capacity)
			return true;
		return false;
	}
};

