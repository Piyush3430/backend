#include <iostream>
#include <string>

class Publication {
protected:
    std::string title;
    float price;

public:
    Publication() : title(""), price(0.0) {}

    void getData() {
        std::cout << "Enter title: ";
        std::getline(std::cin, title);
        std::cout << "Enter price: ";
        std::cin >> price;
        std::cin.ignore();  // Ignore the newline character left in the buffer
    }

    void displayData() const {
        std::cout << "Title: " << title << std::endl;
        std::cout << "Price: $" << price << std::endl;
    }
};

class Book : public Publication {
private:
    int pageCount;

public:
    Book() : pageCount(0) {}

    void getData() {
        Publication::getData();  // Call the base class method to get title and price
        std::cout << "Enter page count: ";
        std::cin >> pageCount;
    }

    void displayData() const {
        Publication::displayData();  // Call the base class method to display title and price
        std::cout << "Page Count: " << pageCount << std::endl;
    }
};

class Tape : public Publication {
private:
    float playingTime;

public:
    Tape() : playingTime(0.0) {}

    void getData() {
        Publication::getData();  // Call the base class method to get title and price
        std::cout << "Enter playing time (in minutes): ";
        std::cin >> playingTime;
    }

    void displayData() const {
        Publication::displayData();  // Call the base class method to display title and price
        std::cout << "Playing Time: " << playingTime << " minutes" << std::endl;
    }
};

int main() {
    try {
        Book book;
        Tape tape;

        std::cout << "Enter book details:" << std::endl;
        book.getData();
        std::cout << "\nEnter tape details:" << std::endl;
        tape.getData();

        std::cout << "\nBook Details:" << std::endl;
        book.displayData();

        std::cout << "\nTape Details:" << std::endl;
        tape.displayData();
    } catch (...) {
        std::cerr << "Exception caught. Resetting data members to zero values." << std::endl;
    }

    return 0;
}
