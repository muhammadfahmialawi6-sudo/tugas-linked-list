#include <iostream>
using namespace std;

struct Node{
	int data;
	Node *next;
};

Node *head = NULL;
 
void traverse();
void inputData();
int main(){
	inputData();
	traverse();
	
	cin.get();
	return 0;
}

void inputData(){
	Node *tail = NULL;
	int n, nilai;
		cout << "Masukan Jumlah DAta : ";
		cin >> n;
	
	for (int i = 1; i <= n; i++){
		cout << "Masukan data ke " << i << ": ";
		cin >> nilai;
		
		Node *nodeBaru = new Node;
		nodeBaru->data = nilai;
		nodeBaru->next = NULL;
		
		if(head == NULL){
			 head = nodeBaru;
			 tail = nodeBaru;
		}else{
			tail->next=nodeBaru;
			tail = nodeBaru;
		}
	}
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
