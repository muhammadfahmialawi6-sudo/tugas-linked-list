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
    while (bantu != NULL) {
        cout << bantu->data << " <-> "; // Ubah panah jadi dua arah biar estetik
        bantu = bantu->next;
    }
    cout << "NULL\n";
}

void find_max() {
    if (head == NULL) {
        cout << "List kosong\n";
        return;
    }
    Node *bantu = head;
    int maxVal = bantu->data;
    while (bantu != NULL) {
        if (bantu->data > maxVal) maxVal = bantu->data;
        bantu = bantu->next;
    }
    cout << "Nilai terbesar adalah: " << maxVal << endl;
}

int main() {
    int n, x;
    cout << "Masukkan jumlah data: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "Masukkan data ke " << i << ": ";
        cin >> x;
        insert_tail(x);
    }

    cout << "Masukkan data yang ditambahkan di akhir: ";
    cin >> x;
    insert_tail(x);

    cout << "Data setelah ditambah di akhir:\n";
    show_list();
    find_max();
    
    return 0;
}
