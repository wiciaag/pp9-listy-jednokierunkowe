// pp9 listy jednokierunkowe.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<string>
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
    if (head == nullptr) {
        cout << "Nie ma czego usunac" << endl;
    }
    else {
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
        if (adresusuwanego == head && adresusuwanego->next == nullptr) {//usuwamy jedyny istniejacy element
            head = nullptr;
            lastAdded = nullptr;
            delete adresusuwanego;
        }
        else if (adresusuwanego == head && adresusuwanego->next != nullptr) {//usuwamy pierwszy element ale po nim jest wiecej elementow
            head = head->next;
            delete adresusuwanego;
        }
        else if (head != adresusuwanego && adresusuwanego->next == nullptr) {//usuwamy ostatni element z listy ktory nie byl jedynym elementem
            przedusuwanym->next = nullptr;
            delete adresusuwanego;
            lastAdded = przedusuwanym;
        }
        else if (head != adresusuwanego && adresusuwanego->next != nullptr) {//usuwamy element ze srodka listy
            przedusuwanym->next = adresusuwanego->next;
            delete adresusuwanego;
        }
    }
}
void modifyelement(){
    if (head == nullptr) {
        cout << "Nie ma czego modyfikowac " << endl;
        return;
    }
    Node* modyfikowany = nullptr;
    Node* tmp = head;
    displayList();
    int modyfik;
    cout << "podaj numer elementu, ktory chcesz zmodyfikowac", cin >> modyfik;
    for (int i = 1;i < modyfik;i++) {
        if (tmp->next == nullptr) {
            modyfikowany = tmp;
            break;
        }
        tmp = tmp->next;
        modyfikowany = tmp;
    }
    int nowyk;
    string data;
    cout << "Podaj nowe dane.\nKlucz: ", cin >> nowyk;
    cout << "Tekst: ";
    getline(cin, data);
    modyfikowany->key = nowyk;
    modyfikowany->data = data;
}
void srednia() {
    if (head== nullptr) {
        cout << "Lista jest pusta, nie mam z czego obliczyc srednia:(" << endl;
        return;
    }
    Node* element = head;
    int i = 1;
    int suma = 0;
    int min = head->key;
    int max = head->key;
    while (7) {
        if (element->key > max) {
            max = element->key;
        }
        if (element->key < min) {
            min = element->key;
        }
        if (element->next == nullptr) {
            suma = suma + element->key;
            break;
        }
        suma = suma + element->key;
        element = element->next;
        i++;
    }
    double srednia = 0;
    srednia =static_cast<double>(suma)/ i;
    cout << "Liczba elementow: " << i << " suma kluczy: " << suma << " srednia z kluczy: " << srednia << " najmniejszy klucz: " << min << " najwiekszy klucz: " << max << endl;

}
Node* findNode(int key) {
    Node* element = head;
    if (head == nullptr) {
        return nullptr;
    }
    while (7) {
        if (element->key == key) {
            return element;
        }
        if (element->next == nullptr) {
            break;
        }
        
        element = element->next;
    }
    return nullptr;
}
void wyswietl(Node* funkcja,int a) {
    Node*wynik= funkcja;
    if (wynik==nullptr) {
        cout << "Nie znaleziono odpowiedniego elementu" << endl;
        return;
    }
    cout << "Klucz znalezionego elementu: " << wynik->key << " Dane w tym elemencie: " << wynik->data << endl;
}
int main() {
    /*zadanie1*/
    int wybor;
    while (7) {
        cout << "Menu listy kierunkowej:\n1. Dodaj nowy element\n2. Usun element\n3. Pokaz liste\n4. Zmodyfikuj element\n5. Obliczanie sredniej kluczy\n6. Znajdz element\n9. Wyjdz z programu\nTwoj wybor: ", cin >> wybor;
        while (7) {
            if (wybor > 9 || wybor < 1) {
                cout << "Numer jest spoza zakresu. Sprobuj ponownie: ", cin >> wybor;
                continue;
            }
            else {
                break;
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
        case 4:
            modifyelement();
            break;
        case 5:
            srednia();
            break;
        case 6:
            int klucz;
            cout << "jaki element o jakim kluczu chcesz znalezc? ", cin >> klucz;
            wyswietl(findNode(klucz),klucz);
            break;
        case 9:
            break;
        }
    if (wybor == 9) {
        break;
    }
    }
}

   
