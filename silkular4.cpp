#include <iostream>
using namespace std;

struct Node{
    int data;
    Node *next;
    Node *prev; // Tambahan untuk Doubly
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
        nodeBaru->prev = NULL; // Default prev
        
        if(head == NULL){
             head = nodeBaru;
             tail = nodeBaru;
        }else{
            tail->next = nodeBaru;
            nodeBaru->prev = tail; // Hubungkan node baru dengan tail (prev)
            tail = nodeBaru;
        }
    }
}

void traverse(){
    Node *temp = head; // Modifikasi agar mengambil dari head global
    int i = 1;
    while (temp != NULL)
    {
        cout << "Data Ke " << i << " -> : ";
        cout << (temp->data);
        temp = temp->next;
        cout << endl;
        i++;
    }
}
