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
    Node* prev = nullptr;
};
Node* tail = nullptr;
Node* head = nullptr; //globalny wskaznik zawsze pokazujacy pierszy wezel
Node* lastAdded = nullptr;
void insertNode(int key, string data) {
    int numer;
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    Node* tmp = head;
    if (head == nullptr) {
        head = newNode; //jak nic nie ma, stworzy pierszy wezel
        tail = head;
    }
    else {
        cout << "po ktorym elemencie chcesz wstawic nowy? ", cin >> numer;
        for (int i = 0; i < numer; i++) {
            if (tmp->next == nullptr) {
                cout << "Koniec listy dodam tu element" << endl;
                tail = newNode;
                break;
            }
            tmp = tmp->next;//na koniec petli otrzymamy element po ktorym wstawiamy nowy element

        }
        newNode->prev = tmp;
        
        if (newNode->next != nullptr) {
           newNode->next = tmp->next;
           tmp->next = newNode;
            tmp = newNode->next;
            tmp->prev = newNode;
        }
        else {
            tmp->next = newNode;
        }
    }
    displayList();
}
void insertBefore(Node* wskazany, int key) {
    int klucz;
    string data;
    cout << "podaj klucz dla nowego elementu: ", cin >> klucz;
    cout << "podaj nowe dane dla tego elementu: ", cin >> data;
    Node* newNode = new Node();
    newNode->key = klucz;
    newNode->data = data;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    if (wskazany == nullptr) {
        return;
    }
    else {
        if (wskazany->prev = nullptr) {
            wskazany->prev = newNode;
            newNode->next = wskazany;
        }
        else {
            newNode->prev = wskazany->prev;
            wskazany->prev = newNode;
            newNode->next = wskazany;
        }
    }
    displayList();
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
void undisplayList() {
    Node* tmp = tail;
    cout << "Lista od konca: " << endl;
    int i = 1;
    while (tmp != nullptr) {
        cout << i << ". Key: " << tmp->key << ", Data: " << tmp->data << endl;
        tmp = tmp->prev;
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
        head = head->next;
        head->prev = nullptr;
        displayList();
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
        cout << "Menu listy kierunkowej:\n1. Dodaj nowy element\n2. Usun element\n3. Pokaz liste\n4. Zmodyfikuj element\n5. Obliczanie sredniej kluczy\n6. Znajdz element\n7. Wstaw element przed wybranym\n9. Wyjdz z programu\nTwoj wybor: ", cin >> wybor;
        while (7) {
            if (wybor > 9 || wybor < 1) {
                cout << "Numer jest spoza zakresu. Sprobuj ponownie: ", cin >> wybor;
                continue;
            }
            else {
                break;
            }
        }
     int numer;
     Node* tmp = head;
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
            undisplayList();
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
        case 7:
            cout << "przed ktorym elementem chcesz wstawic nowy? ", cin >> numer;
            for (int i = 0; i < numer; i++) {
                if (tmp->next == nullptr) {
                    break;
                }
                tmp = tmp->next;
            }
            insertBefore(tmp, numer);
        case 9:
            break;
        }
    if (wybor == 9) {
        break;
    }
    }
}

   
