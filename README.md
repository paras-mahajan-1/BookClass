Book Class (C++)
A simple object-oriented implementation of a Book class representing a library book.
This project focuses on class design, encapsulation, constructors, operator overloading, and validation rather than building a complete library management system.

Features
    • Store book information
        ◦ ISBN
        ◦ Title
        ◦ Author
        ◦ Copyright Date
    • ISBN validation
    • Book check-in/check-out operations
    • Constructor validation
    • Getter member functions
    • Stream insertion (operator<<) overload
    • Exception handling for invalid data

Example
Book cpp{
    "123-456-789-A",
    "Bjarne Stroustrup",
    "Programming Principles",
    "2014"
};

cpp.check_out();

std::cout << cpp;
Output
The ISBN number is 123-456-789-A
The name of the author is Bjarne Stroustrup
The title of the book is Programming Principles
The copyright date is 2014
The checked status is true

Concepts Practiced
    • Classes
    • Constructors
    • Initializer Lists
    • Encapsulation
    • Const Member Functions
    • Operator Overloading
    • Input Validation
    • Exception Handling
    • Object-Oriented Design

Project Structure
Main.cpp

What I Learned
This project helped me understand:
    • Designing reusable classes
    • Maintaining class invariants
    • Separating interface from implementation
    • Using constructors to validate object state
    • Writing clean accessor functions
    • Implementing operator overloading
It also reinforced the importance of keeping user interaction separate from business logic.

Future Improvements
    • Complete Library Management System
    • Borrower information
    • Multiple books using STL containers
    • File persistence
    • Search by ISBN or title
    • ISBN validation using regular expressions
    • Unit tests

Author
Paras Mahajan
Built while studying Programming: Principles and Practice Using C++ by Bjarne Stroustrup as part of my Modern C++ learning journey.

