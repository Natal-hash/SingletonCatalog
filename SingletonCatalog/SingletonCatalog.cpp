#include <iostream>
#include <vector>

class LibraryItem {
private:
    std::string title_;
    int year_;

public:
    LibraryItem(const std::string& title, int year) : title_(title), year_(year) {}



};

class Catalog {


private:
    std::vector<LibraryItem> books;
    Catalog(){}        

public:

    static Catalog& catalogElements() {
        static Catalog catalog;
        return catalog;
    }

    void addBook(const LibraryItem& l) {

        books.push_back(l);
    }

    size_t getCountElement() {
        return books.size();
    }



};






int main()
{  

    LibraryItem lib ("War and Peace", 1869);
    LibraryItem lib2("The master and Margarita", 1940);
    LibraryItem lib3("Walking through the torments", 1941);

    Catalog::catalogElements().addBook(lib);
    Catalog::catalogElements().addBook(lib2);
    Catalog::catalogElements().addBook(lib3);

    std::cout<<Catalog::catalogElements().getCountElement()<<std::endl;
}

