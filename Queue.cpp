#include "Queue.h"

Queue::Queue()
{
	length = 0;
	head = nullptr;
}

int Queue::getLength()
{
	return length;
}

bool Queue::isEmpty()
{
	return length==0;
}

void Queue::insertAtStart(int item)
{
	// 1. Create a new node

	nodeType* newNode = new nodeType;
	newNode->info = item;
	newNode->link = nullptr;

	//2. link the link of the new node to the head

	newNode->link = head;

	head = newNode;

	//3. increment the length

	length++;

}
void Queue::enqueue(int item)
{
	//0. ask if the list is empty, if yes, then use insert at start 
	if (isEmpty())
	{
		insertAtStart(item);
		return;
	}

	// 1. Create a new node

	nodeType* newNode = new nodeType;
	newNode->info = item;
	newNode->link = nullptr;

	// 2. traverse to the last node 

	nodeType* temp = head;

	while (temp->link != nullptr)
	{
		temp = temp->link;

	}

	//3. make the link for the last node point to the new node

	temp->link = newNode;

	// 4. increment length
	length++;
}

int Queue::dequeue()
{
	if (isEmpty())
		throw 1;

	//1
	nodeType* temp = head;

	// 2. 
	head = head->link;

	//3. 
	int front = temp->info;
	delete temp;

	length--;

	return front; 
}

int Queue::start()
{
	return (*this)[0];
}

int Queue::end()
{
	return (*this)[length - 1];
}


int Queue::operator[](int index)
{
	if (index <0 || index> length - 1)
		throw 0; // out of index 

	if (isEmpty())
		throw 1; // the list is empty 

	nodeType* temp = head;

	int tempIndex = 0;

	while (temp != nullptr)
	{
		if (tempIndex == index)
			return temp->info;

		tempIndex++;
		temp = temp->link;

	}

}