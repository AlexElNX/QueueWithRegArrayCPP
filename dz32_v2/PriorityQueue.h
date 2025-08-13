#pragma once
#include <iostream>
template <class T>
class PriorityQueue
{
	T* m_priorityQueue;
	int m_capacity;
	int m_size;
	int m_grow{};

public: 
	PriorityQueue(int capacity) : m_capacity{ capacity }, m_size{}
	{
		m_priorityQueue = new T[m_capacity]{};
		m_grow = 5;
	}
	bool isEmpty()
	{
		if (m_size == 0)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
	int isFull()
	{
		return m_size;
	}
	void resize(int capacity)
	{
		T* newQueue = new T[capacity];
		for (int i{}; i < m_size; ++i)
		{
			newQueue[i] = m_priorityQueue[i];
		}
		delete[] m_priorityQueue;
		m_priorityQueue = newQueue;
		m_capacity = capacity;

	}
	void insertWithPriority(T element)
	{
		if (m_size >= m_capacity)
		{
			resize(m_capacity + m_grow);
		}
		int position = m_size;
		while (position > 0 && element > m_priorityQueue[position - 1])
		{
			m_priorityQueue[position] = m_priorityQueue[position - 1];
			--position;
		}
		m_priorityQueue[position] = element;
		++m_size;
	}
	T peek()
	{
		return m_priorityQueue[0];
	}
	void pullHighestPriorityElement()
	{
		for (int j{ 0 }; j < m_size - 1; ++j)
		{
			m_priorityQueue[j] = m_priorityQueue[j + 1];
		}
		--m_size;
	}
	void show()
	{

		for (int i{}; i < m_size; ++i)
		{
			std::cout << "Element: [" << i << "]: " << m_priorityQueue[i] << std::endl;
		}
	}
};

