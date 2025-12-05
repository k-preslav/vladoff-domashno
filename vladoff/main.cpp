#include <iostream>
#include "Library.h"

using namespace std;

int main() {
    Library lib;
    
    Author vazov{"Ivan Vazov", 1850};
    Book b1{"Pod igoto", vazov, 1894, 25.50, "ISBN-001"};
    Book b2{"Nema zemya", vazov, 1900, 18.90, "ISBN-002"};
    
    Author yovkov{"Yordan Yovkov", 1880};
    Book b3{"Staroplaninski legendi", yovkov, 1927, 22.00, "ISBN-003"};

    lib.addBook(b1);
    lib.addBook(b2);
    lib.addBook(b3);
    
    lib.addMember(Member{"Petar Petrov", "M001", 2023});
    lib.addMember(Member{"Maria Ivanova", "M002", 2024});

    cout << "=== Начална статистика ===\n";
    cout << lib.to_string() << "\n\n";
    
    cout << "Total books in memory: " << Book::getTotalBooks() << "\n\n";

    cout << "=== Заемане на книга ===\n";
    if (lib.loanBook("ISBN-001", "M001", "2025-11-03", "2025-11-17")) {
        cout << "Loan created successfully for 'Pod igoto'.\n";
    } else {
        cout << "Failed to create loan.\n";
    }

    cout << "\nAvailable ISBN-001? " << boolalpha << lib.isBookAvailable("ISBN-001") << "\n";
    cout << "Available ISBN-002? " << boolalpha << lib.isBookAvailable("ISBN-002") << "\n\n";
    
    cout << "=== Опит за заемане на заета книга ===\n";
    if (lib.loanBook("ISBN-001", "M002", "2025-11-05", "2025-11-19")) {
        cout << "Loan created.\n";
    } else {
        cout << "Cannot loan - book already borrowed.\n";
    }
    
    cout << "\n=== Връщане на книга ===\n";
    if (lib.returnBook("ISBN-001", "M001")) {
        cout << "Book 'Pod igoto' returned successfully.\n";
    }
    
    cout << "Available ISBN-001 after return? " << boolalpha << lib.isBookAvailable("ISBN-001") << "\n\n";

    cout << "=== Търсене на книги по автор 'Vazov' ===\n";
    for (const auto& bk : lib.findByAuthor("Vazov")) {
        cout << bk.to_string() << "\n";
    }
    
    cout << "\n=== Търсене на книги по автор 'Yovkov' ===\n";
    for (const auto& bk : lib.findByAuthor("Yovkov")) {
        cout << bk.to_string() << "\n";
    }

    cout << "\n=== Финална статистика ===\n";
    cout << lib.to_string() << "\n";
    
    cout << "\n=== Демонстрация на Rule of 5 ===\n";
    Book b4 = b1;
    cout << "Copied book: " << b4.to_string() << "\n";
    cout << "Total books after copy: " << Book::getTotalBooks() << "\n";
    
    Book b5 = std::move(b3);
    cout << "Moved book: " << b5.to_string() << "\n";
    cout << "Total books after move: " << Book::getTotalBooks() << "\n";

    return 0;
}
