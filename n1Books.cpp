#include <iostream>
#include <string>

using namespace std;

class Book{
private:
    string title_;
    string author_;
    int year_;
    int pages_;
    int pagesRead_ = 0;
    
public:
    Book(string title, string author, int year, int pages){
    title_ = title;
    author_ = author;
    year_ = year;
    pages_ = pages;
    }
    
    void printInfo() const {
    cout << title_ << author_ << year_ << pages_ << endl;
    }
    
    void read(int n){
    if(n <= pages_) cout << "Прочитанно " << n << " из " << pages_ << "страниц" << endl;
    }
    
    int getPages() const {
    return pages_;
    }
    int getPagesRead() const {
    return pagesRead_;
    }

};

int main(){
Book books("первый","второй", 99, 150);
books.printInfo();
books.read(10);
cout << books.getPages() << books.getPagesRead();
}