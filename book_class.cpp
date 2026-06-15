#include <cctype>
#include <iostream>
/*

A small C++ project implementing a Book class

Features
- ISBN Validation
- Author, title and copyright information
- Check-in/check-out operations
- Operator<< overload
- Exception handling for invalid ISBNs

Conepts practices
- Classes
- Constructors
- Encapsulation
- Operator overloading
- const correctness
- Input validation

*/
// Written by Paras-mahajan, Jun 15, 2026// Version 2.0
//Analysis: Need user defined type Book
//          Should have ISBN, title, author and copyright date as members of the user defined class
//          Also store data whether or not the book is checked out
//          create functions for returning those data values
//          Create function for checking book in and book out.
//          Do simple validation such as date, ISBNs and author name
//
//Design: Create class book, define the above mentioned members and member function,
//        Writing validation function
//
//Implementation: Declaring class Book,
//                Member names: ISBN [In string]
//                            : Title [String]
//                            : Author [String]
//                            : Copyright date [String]
//                            : Checked [bool]
//                            : PrintIsbn return ISBN number
//                            : PrintTitle return Title
//                            : PrintAuthor return Author
//                            : PrintCopyright date return date.print()

class Invalid{};

bool isValidIsbn(std::string str);
bool isValidAuthor(std::string str);


class Book{
    std::string ISBN;
    std::string Title;
    std::string Author;
    std::string CopyrightDate;
    bool Checked = false;
    public:
    Book(std::string isbn, std::string author, std::string title,
        std::string copyrightdate):
		ISBN(isbn),
		Title(title),
		Author(author),
		CopyrightDate(copyrightdate)
		{
	       if (!isValidIsbn(ISBN)) throw Invalid{};
	};
    std::string isbn()const{return ISBN;} // return ISBN number
    std::string title()const{return Title;} // return Title of the book
    std::string author()const{return Author;} // return Author of the book
    std::string checked()const{return (Checked)?"true": "false";}
    void check_in(){Checked=false;}
    void check_out(){Checked=true;}
    std::string copyrightdate() const{return CopyrightDate;}
};


bool isValidIsbn(std::string str){
    int start=0;
    int end=0;
    for (int i=0; i<str.size(); ++i){
        if (str[i]=='-'){
	    end = i;
	    for (int j=start; j<end; ++j){
	        if (!std::isdigit(str[j])) {return false;}
	        
	        
	    }
	    start = i+1;
	}
    }
    if (!std::isalnum(str.back())){return false;}
    return true;
}

bool isValidAuthor(std::string str){
    for (int i=0; i<str.size(); ++i){
        if (std::isdigit(str[i])) return false;
    }
    return true;
}




std::ostream& operator<<(std::ostream& os, const Book& b){
    return os << "The ISBN number is "<< b.isbn() << '\n'
	    << "The name of the author is " << b.author() << '\n'
	    << "The title of the book is " << b.title() << '\n'
            << "The copyright date is " << b.copyrightdate() << '\n'
            << "The checked status is " << b.checked() << '\n';
}


int main()
try {
	Book alpha {"123-123-1)U3-J", "Paras Mahajan", "Hello", "06-05-2025"};
	std::cout<<alpha << '\n';
}
catch (...){
    std::cout << "Invalid ISBN\n";
}
