#include <iostream>
#include <string>
#include "Queue.h"
#include "PriorityQueue.h"

int main()
{
    Queue<int> queue(5);
    std::cout << "Is empty: " << queue.isEmpty() << std::endl;
    std::cout << "Is full: " << queue.isFull() << std::endl;
    queue.enqueue(1);
    queue.enqueue(2);
    queue.enqueue(3);
    queue.enqueue(4);
    queue.enqueue(3);
    queue.enqueue(4);
    queue.enqueue(3);
    queue.enqueue(4);
    queue.show();
    std::cout << "\n\n";
    queue.dequeue();
    queue.show();

    std::cout << "Is empty: " << queue.isEmpty() << std::endl;
    std::cout << "Is full: " << queue.isFull() << std::endl;
    

    PriorityQueue<int> priorityQueue(5);
    std::cout << "\n\nPriority Queue\n\n";
    std::cout << "Is empty: " << priorityQueue.isEmpty() << std::endl;
    std::cout << "Is full: " << priorityQueue.isFull() << std::endl;
    priorityQueue.insertWithPriority(2);
    priorityQueue.insertWithPriority(8000);
    priorityQueue.insertWithPriority(174);
    priorityQueue.insertWithPriority(2500);
    priorityQueue.insertWithPriority(1);
    priorityQueue.insertWithPriority(4);

    priorityQueue.show();
    std::cout << "\n\n";
    std::cout << "Peek: " << priorityQueue.peek() << std::endl;

    priorityQueue.pullHighestPriorityElement();
    priorityQueue.show();
    std::cout << "\n\n";

    priorityQueue.pullHighestPriorityElement();
    priorityQueue.show();
    std::cout << "\n\n";




    PriorityQueue<std::string> priorityQueueStr(5);
    std::cout << "\n\nPriority Queue\n\n";
    std::cout << "Is empty: " << priorityQueueStr.isEmpty() << std::endl;
    std::cout << "Is full: " << priorityQueueStr.isFull() << std::endl;
    priorityQueueStr.insertWithPriority("Sam");
    priorityQueueStr.insertWithPriority("Tom");
    priorityQueueStr.insertWithPriority("Bob");

    priorityQueueStr.show();
    std::cout << "\n\n";
    std::cout << "Peek: " << priorityQueueStr.peek() << std::endl;
    priorityQueueStr.pullHighestPriorityElement();
    priorityQueueStr.show();

    std::cout << "\n\n";
    priorityQueueStr.pullHighestPriorityElement();
    priorityQueueStr.show();
    std::cout << "\n\n";
}