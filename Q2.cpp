#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    double price;

public:
    Book(string t, double p) {
        title = t;
        setPrice(p);
    }

    string getTitle() {
        return title;
    }

    void setTitle(string t) {
        title = t;
    }

    double getPrice() {
        return price;
    }

    void setPrice(double p) {
        if (p < 0) {
            cout << "Price cannot be negative! Keeping the old price." << endl;
        } else {
            price = p;
        }
    }
};

int main() {
    Book book("The Great Gatsby", 20.0);

    cout << "Original price: $" << book.getPrice() << endl;

    book.setPrice(25.0);

    cout << "Updated price: $" << book.getPrice() << endl;

    book.setPrice(-10);

    return 0;
}

