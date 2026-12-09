#pragma once

struct nodeType
{
	int info;

	nodeType* link;

};



class Queue
{
private:

	nodeType* head;
	int length;

public:

	Queue();
	int getLength(); // returns the size 
	bool isEmpty();

	void insertAtStart(int item);

	void enqueue(int item);

	int dequeue(); 

	int end();

	int operator[](int index);

	int start();

};

