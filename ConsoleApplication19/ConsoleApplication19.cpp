#include <iostream>
#include <cstring>

using namespace std;

/* ===== Union Code ===== */
union Code {
    int number;
    char cipher[10];
};

/* ===== Class Book ===== */
class Book {
private:
    char title[50];
    char author[50];
    int year;
    int pages;

public:
    // Default constructor
    Book() {
        strcpy_s(title, "No title");
        strcpy_s(author, "Unknown");
        year = 0;
        pages = 0;
    }

    // Constructor with parameters
    Book(const char* t, const char* a, int y, int p) {
        strcpy_s(title, t);
        strcpy_s(author, a);
        year = y;
        pages = p;
    }

    // Destructor
    ~Book() {
        cout << "Destroyed book: " << title << endl;
    }

    // Set data
    void SetData(const char* t, const char* a, int y, int p) {
        strcpy_s(title, t);
        strcpy_s(author, a);
        SetYear(y);
        pages = p;
    }

    // Access control
    void SetYear(int y) {
        if (y >= 1500)
            year = y;
        else
            cout << "Year must be >= 1500" << endl;
    }

    // Inline method
    inline const char* GetTitle() {
        return title;
    }

    // Print info
    void Print() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Year: " << year << endl;
        cout << "Pages: " << pages << endl;
        cout << "--------------------" << endl;
    }
};

/* ===== Structure Magazine ===== */
struct Magazine {
    char name[50];
    int year;
    int pages;
};

void ShowMagazine(const Magazine& m) {
    cout << "Magazine: " << m.name << endl;
    cout << "Year: " << m.year << endl;
    cout << "Pages: " << m.pages << endl;
    cout << "--------------------" << endl;
}

int main() {

    cout << "=== Class Book ===" << endl;

    // Create objects
    Book b1("C++ Basics", "Ivanov", 2020, 300);
    Book b2;
    b2.SetData("OOP Guide", "Petrenko", 2021, 250);

    b1.Print();
    b2.Print();

    // Array of objects
    cout << "=== Array of books ===" << endl;
    Book library[2] = {
        Book("Algorithms", "Knuth", 2019, 500),
        Book("Data Structures", "Smith", 2018, 400)
    };

    for (int i = 0; i < 2; i++) {
        library[i].Print();
    }

    // Pointer to object
    cout << "=== Pointer to book ===" << endl;
    Book* ptr = &library[0];
    ptr->Print();

    // Dynamic object
    cout << "=== Dynamic book ===" << endl;
    Book* dynBook = new Book("Modern C++", "Stroustrup", 2022, 600);
    dynBook->Print();
    delete dynBook;

    // Structure example
    cout << "=== Structure Magazine ===" << endl;
    Magazine m;
    strcpy_s(m.name, "Tech World");
    m.year = 2023;
    m.pages = 80;
    ShowMagazine(m);

    // Union example
    cout << "=== Union Code ===" << endl;
    Code c;
    c.number = 12345;
    cout << "Code number: " << c.number << endl;

    strcpy_s(c.cipher, "LIB01");
    cout << "Code cipher: " << c.cipher << endl;

    system("pause");
    return 0;
}
