#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    int id;

    void getDetails() {
        cout << "Enter Book ID: "; cin >> id;
        cin.ignore();
        cout << "Enter Title: "; getline(cin, title);
        cout << "Enter Author: "; getline(cin, author);
    }

    void showDetails() {
        cout << "ID: " << id << ", Title: " << title << ", Author: " << author << endl;
    }
};

void addBook() {
    Book b;
    b.getDetails();
    ofstream fout("books.txt", ios::app);
    fout << b.id << "," << b.title << "," << b.author << endl;
    fout.close();
    cout << "Book added successfully!\n";
}

void showBooks() {
    ifstream fin("books.txt");
    string line;
    cout << "\nAll Books:\n";
    while (getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Book\n2. Show Books\n3. Exit\nChoice: ";
        cin >> choice;
        switch(choice) {
            case 1: addBook(); break;
            case 2: showBooks(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 3);
    return 0;
}
