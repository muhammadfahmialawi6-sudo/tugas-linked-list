#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next = NULL;
    Node *prev = NULL; // Tambahan untuk Doubly
};

Node *head = NULL;

void insert_tail(int data) {
    Node *node = new Node;
    node->data = data;
    if (head == NULL) {
        head = node;
    } else {
        Node *bantu = head;
        while (bantu->next != NULL) {
            bantu = bantu->next;
        }
        bantu->next = node;
        node->prev = bantu; // Hubungkan ke node sebelumnya
    }
}

void show_list() {
    Node *bantu = head;
    int count = 0;
    while (bantu != NULL) {
        count++;
        cout << "Data ke " << count << ": " << bantu->data << endl;
        bantu = bantu->next;
    }
    cout << "Jumlah data: " << count << endl;
}

int main() {
    insert_tail(10);
    insert_tail(20);
    insert_tail(30);
    insert_tail(75);
    insert_tail(90);
    show_list();
    
    return 0;
}
