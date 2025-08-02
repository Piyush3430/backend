#include <iostream>
#include <string>

using namespace std;

class Publication {
protected:
    string title;
    float price;

public:
    {}

    void getData() {
        cout << "Enter title: ";
        getline(cin, title);
        cout << "Enter price: ";
        cin >> price;
        cin.ignore();  // Ignore the newline character left in the buffer
    }

    void displayData() const {
        cout << "Title: " << title << endl;
        cout << "Price: $" << price << endl;
    }
};

class Book : public Publication {
private:
    int pageCount;

public:
    Book() : pageCount(0) {}

    void getData() {
        Publication::getData();  // Call the base class method to get title and price
        cout << "Enter page count: ";
        cin >> pageCount;
    }

    void displayData() const {
        Publication::displayData();  // Call the base class method to display title and price
        cout << "Page Count: " << pageCount << endl;
    }
};

class Tape : public Publication {
private:
    float playingTime;

public:
     {}Tape() : playingTime(0.0)

    void getData() {
        Publication::getData();  // Call the base class method to get title and price
        cout << "Enter playing time (in minutes): ";
        cin >> playingTime;
    }

    void displayData() const {
        Publication::displayData();  // Call the base class method to display title and price
        cout << "Playing Time: " << playingTime << " minutes" << endl;
    }
};

int main() {
    try {
        Book book;
        Tape tape;

        cout << "Enter book details:" << endl;
        book.getData();
        cout << "\nEnter tape details:" << endl;
        tape.getData();

        cout << "\nBook Details:" << endl;
        book.displayData();

        cout << "\nTape Details:" << endl;
        tape.displayData();
    } catch (...) {
        cerr << "Exception caught. Resetting data members to zero values." << endl;
    }

    return 0;
}
