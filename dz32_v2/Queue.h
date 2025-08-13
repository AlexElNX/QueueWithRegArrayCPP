#pragma once
#include <iostream>

template <class T>
class Queue
{
	T* m_queue;
	int m_capacity;
	int m_size;
	int m_grow{};
public:
	Queue(int capacity) : m_capacity{capacity}, m_size{} 
	{
		m_queue = new T[m_capacity] {};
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
			newQueue[i] = m_queue[i];
		}
		delete[] m_queue;
		m_queue = newQueue;
		m_capacity = capacity;

	}
	void enqueue(T element)
	{
		if (m_size >= m_capacity)
		{
			resize(m_capacity + m_grow);
		}
		m_queue[m_size] = element;
		++m_size;
	}
	void dequeue()
	{
		for (int i{ 0 }; i < m_size - 1; ++i)
		{
			m_queue[i] = m_queue[i + 1];
		}
		--m_size;
	}
	void show()
	{
		for (int i{}; i < m_size; ++i)
		{
			std::cout << "Element: [" << i << "]: " << m_queue[i] << std::endl;
		}
	}
	~Queue()
	{
		delete[] m_queue;
	}
};

