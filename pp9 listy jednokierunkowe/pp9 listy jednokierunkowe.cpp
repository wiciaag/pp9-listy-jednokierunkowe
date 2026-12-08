// pp9 listy jednokierunkowe.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void insertNode(int key, string data);
void displayList();

struct Node { //kod 9_01
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

Node* head = nullptr; //globalny wskaznik zawsze pokazujacy pierszy wezel
Node* lastAdded = nullptr;
void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode; //jak nic nie ma, stworzy pierszy wezel
        lastAdded = head;
    }
    else {
       
        lastAdded->next = newNode; //w koncu jestesmy na koncu, wiec wstawiamy nowe element
        lastAdded = newNode;
    }
}

void displayList() {
    Node* temp = head;
    int i = 1;
    while (temp != nullptr) {
        cout <<i<< ". Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
        i++;
    }
}
void danedonode() {
    int key;
    string data;
    cout << "Enter key and data for node: " << endl;
    cout << "Please write integer number: ";
    cin >> key;
    cout << "Please write any string: ";
    cin >> data;
    insertNode(key, data);
}
void usunelement() {
    int usun;
    displayList();
    cout << "Ktory z powyzszych elementow chcesz usunac? ", cin >> usun;
    Node* adresusuwanego = nullptr;
    Node* temp = head;
    Node* przedusuwanym = nullptr;
    for (int i = 1; i < usun; i++) {
        if (temp->next == nullptr) {
            adresusuwanego = temp;
            break;
        }
        przedusuwanym = temp;
        temp = temp->next;
        adresusuwanego = temp;
    }
    if (adresusuwanego == head && adresusuwanego->next==nullptr) {//usuwamy jedyny istniejacy element
        head = nullptr;
        lastAdded = nullptr;
        delete adresusuwanego;
    }
    else if (adresusuwanego == head && adresusuwanego->next != nullptr) {//usuwamy pierwszy element ale po nim jest wiecej elementow
        head = head->next;
        delete adresusuwanego;
    }
    else if (head != adresusuwanego&&adresusuwanego->next==nullptr) {//usuwamy ostatni element z listy ktory nie byl jedynym elementem
        przedusuwanym->next = nullptr;
        delete adresusuwanego;
        lastAdded = przedusuwanym;
    }
    else if () {

    }
}

int main() {
    /*zadanie1*/
    int wybor;
    while (7) {
        cout << "Menu listy kierunkowej:\n1. Dodaj nowy element\n2. Usuñ element\n3. Pokaz liste\n9. Wyjdz z programu", cin >> wybor;
        while (7) {
            if (wybor > 9 || wybor < 1) {
                cout << "Numer jest spoza zakresu. Sprobuj ponownie: ", cin >> wybor;
                continue;
            }
        }
    switch (wybor) {
        case 1:
            danedonode();
            break;
        case 2:
            usunelement();
            break;
        case 3:
            cout << "The entire list:" << endl;
            displayList();
            break;
        case 9:
            break;
        }
    }
}

   
