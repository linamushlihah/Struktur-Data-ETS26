#include <iostream>
using namespace std;

#define MAX 10

class Queue {
private:
    string arr[MAX];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        return (front == -1);
    }

    bool isFull() {
        return (rear == MAX - 1);
    }

    void enqueue(string nama) {
        if (isFull()) {
            cout << "Queue Overflow\n";
            return;
        }
        if (isEmpty()) {
            front = 0;
        }
        arr[++rear] = nama;
        cout << nama << " masuk antrian\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow\n";
            return;
        }
        cout << arr[front] << " dilayani\n";
        if (front == rear) {
            front = rear = -1;
        } else {
            front++;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Antrian kosong\n";
            return;
        }
        cout << "Antrian: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;
    int pilih;
    string nama;

    do {
        cout << "\n=== OPTION ===\n";
        cout << "1. Tambah Mahasiswa (Enqueue)\n";
        cout << "2. Layani Mahasiswa (Dequeue)\n";
        cout << "3. Tampilkan Antrian\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Nama Mahasiswa: ";
            cin >> nama;
            q.enqueue(nama);
        }
        else if (pilih == 2) {
            q.dequeue();
        }
        else if (pilih == 3) {
            q.display();
        }
    } while (pilih != 0);

    return 0;
}