#include<iostream>
#include<algorithm>
using namespace std;

#define MAX 5

string stackData[MAX];
int stackTop = 0;

string antrian[MAX];
int qTop = 0;

bool stackIsEmpty() { return stackTop == 0; }
bool stackIsFull()  { return stackTop >= MAX; }

void stackTampil() {
    cout << "+++++++++ STACK ++++++++++++++" << endl;
    if (!stackIsEmpty()) {
        for (int i = stackTop - 1; i >= 0; i--) {
            cout << i+1 << ". " << stackData[i] << endl;
        }
    } else {
        cout << "Stack kosong" << endl;
    }
    cout << "++++++++++++++++++++++++++++++" << endl;
}

void push() {
    if (!stackIsFull()) {
        cout << "Masukkan data : ";
        cin >> stackData[stackTop];
        stackTop++;
    } else {
        cout << "Stack penuh!" << endl;
    }
}

void pop() {
    if (!stackIsEmpty()) {
        cout << "Data \"" << stackData[stackTop-1] << "\" dihapus." << endl;
        stackTop--;
    } else {
        cout << "Stack kosong!" << endl;
    }
}

void stackClear() {
    stackTop = 0;
    cout << "Stack dikosongkan." << endl;
}

void stackCari() {
    if (stackIsEmpty()) {
        cout << "Stack kosong!" << endl;
        return;
    }
    string temp[MAX];
    for (int i = 0; i < stackTop; i++) temp[i] = stackData[i];
    sort(temp, temp + stackTop);

    string key;
    cout << "Masukkan data yang dicari : ";
    cin >> key;

    int low = 0, high = stackTop - 1, found = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (temp[mid] == key) { found = mid; break; }
        else if (temp[mid] < key) low = mid + 1;
        else high = mid - 1;
    }

    if (found != -1)
        cout << "Data \"" << key << "\" DITEMUKAN." << endl;
    else
        cout << "Data \"" << key << "\" TIDAK DITEMUKAN." << endl;
}

void menuStack() {
    int pil;
    do {
        system("cls");
        stackTampil();
        cout << "\nMenu Pilihan :" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Clear" << endl;
        cout << "4. Pencarian" << endl;
        cout << "5. Kembali" << endl;
        cout << "Pilih ... ";
        cin >> pil;

        if      (pil == 1) push();
        else if (pil == 2) pop();
        else if (pil == 3) stackClear();
        else if (pil == 4) stackCari();
        else if (pil == 5) break;
        else cout << "Pilihan tidak valid!" << endl;

        if (pil != 5) {
            cout << "\nTekan Enter...";
            cin.ignore(); cin.get();
        }
    } while (pil != 5);
}

bool queueIsEmpty() { return qTop == 0; }
bool queueIsFull()  { return qTop >= MAX; }

void queueTampil() {
    cout << "+++++++++ QUEUE ++++++++++++++" << endl;
    if (!queueIsEmpty()) {
        for (int i = 0; i < qTop; i++) {
            cout << i+1 << ". " << antrian[i] << endl;
        }
    } else {
        cout << "Antrian kosong" << endl;
    }
    cout << "++++++++++++++++++++++++++++++" << endl;
}

void enqueue() {
    if (!queueIsFull()) {
        cout << "Masukkan data : ";
        cin >> antrian[qTop];
        qTop++;
    } else {
        cout << "Antrian penuh!" << endl;
    }
}

void dequeue() {
    if (!queueIsEmpty()) {
        cout << "Data \"" << antrian[0] << "\" dihapus." << endl;
        for (int i = 0; i < qTop - 1; i++) antrian[i] = antrian[i+1];
        qTop--;
    } else {
        cout << "Antrian kosong!" << endl;
    }
}

void queueClear() {
    qTop = 0;
    cout << "Antrian dikosongkan." << endl;
}

void queueCari() {
    if (queueIsEmpty()) {
        cout << "Antrian kosong!" << endl;
        return;
    }
    string temp[MAX];
    for (int i = 0; i < qTop; i++) temp[i] = antrian[i];
    sort(temp, temp + qTop);

    string key;
    cout << "Masukkan data yang dicari : ";
    cin >> key;

    int low = 0, high = qTop - 1, found = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (temp[mid] == key) { found = mid; break; }
        else if (temp[mid] < key) low = mid + 1;
        else high = mid - 1;
    }

    if (found != -1)
        cout << "Data \"" << key << "\" DITEMUKAN." << endl;
    else
        cout << "Data \"" << key << "\" TIDAK DITEMUKAN." << endl;
}

void menuQueue() {
    int pil;
    do {
        system("cls");
        queueTampil();
        cout << "\nMenu Pilihan :" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Clear" << endl;
        cout << "4. Pencarian" << endl;
        cout << "5. Kembali" << endl;
        cout << "Pilih ... ";
        cin >> pil;

        if      (pil == 1) enqueue();
        else if (pil == 2) dequeue();
        else if (pil == 3) queueClear();
        else if (pil == 4) queueCari();
        else if (pil == 5) break;
        else cout << "Pilihan tidak valid!" << endl;

        if (pil != 5) {
            cout << "\nTekan Enter...";
            cin.ignore(); cin.get();
        }
    } while (pil != 5);
}

int main() {
    int pil;
    do {
        system("cls");
        cout << "         Menu Pilihan        " << endl;
        cout << endl;
        cout << "1. Stack" << endl;
        cout << "2. Queue" << endl;
        cout << "Pilih ..." ;
        cin >> pil;
        cout << "+++++++++++++++++++++++++++++" << endl;

        if      (pil == 1) menuStack();
        else if (pil == 2) menuQueue();
        else if (pil == 3) break;
        else cout << "Pilihan tidak valid!" << endl;

    } while (true);

    return 0;
}
