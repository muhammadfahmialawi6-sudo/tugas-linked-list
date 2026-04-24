#include <iostream>
using namespace std;

struct Node{
	int data;
	Node *next;
};

void traverse(struct Node *temp);

int main()
{
	Node *node1 = NULL;
	Node *node2 = NULL;
	Node *node3 = NULL;
	Node *node4 = NULL;
	Node *node5 = NULL;
	
	node1 = new Node;
	node2 = new Node;
	node3 = new Node;
	node4 = new Node;
	node5 = new Node;
	
	node1->data = 2022;
	node1->next = node2;	
	node2->data = 2023;
	node2->next = node3;
	node3->data = 2024;
	node3->next = node4;
	node4->data = 2025;
	node4->next = node5;
	node5->data = 2026;
	node5->next = NULL;
	
	cout << "data linked list" << endl;
	traverse(node1);
	
	return 0; 	
}

void traverse(struct Node *temp){
	int i =1;
	while (temp != NULL)
	{
		cout << "Data Ke " << i << " -> : ";
		cout << (temp->data);
		temp = temp->next;
		cout << endl;
		i++;
	}
}
