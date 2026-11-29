#include<iostream>
#include<string>
using namespace std;

class BookManager;

class Book {
    int book_id;
    string book_name;
    float price;

public:
    Book(int a, string b, float c) {
        book_id = a;
        book_name = b;
        price = c;
    }

    friend class BookManager;
};

class BookManager {
public:
    void displayDetails(Book x) {
        cout << "Book id: " << x.book_id << endl;
        cout << "Book name: " << x.book_name << endl;
        cout << "Price: " << x.price << endl;

        float discount = x.price - x.price * 0.1;

        cout << "Discounted price: " << discount << endl;
    }
};

int main() {
    Book b1(101, "C++ Programming", 500);

    BookManager b2;
    b2.displayDetails(b1);

    return 0;
}
