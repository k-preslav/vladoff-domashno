# Мини „Библиотечна система"

## Описание
Проектът представлява малка система за управление на библиотека, реализирана на C++. Системата демонстрира добри обектно-ориентирани практики, включително капсулация, работа с конструктори и деструктори, статични членове, константни методи, валидация на данни и прилагане на **Rule of 3/5**.

## Структура на проекта

### Класове

#### 1. **Author**
Представя автор на книга.
- **Членове**: `name` (име), `birthYear` (година на раждане)
- **Функционалност**:
  - Конструктор по подразбиране и параметризиран
  - Getters и setter с валидация (година между 1850-2025)
  - Метод `to_string()` за форматиран изход

#### 2. **Book**
Представя книга в библиотеката.
- **Членове**: `title`, `author`, `year`, `price`, `isbn`
- **Статичен член**: `totalBooks` - брои живите инстанции
- **Функционалност**:
  - Пълна имплементация на **Rule of 5**:
    - Копиращ конструктор
    - Преместващ конструктор
    - Копиращ оператор за присвояване
    - Преместващ оператор за присвояване
    - Деструктор
  - Валидация на данни (цена ≥ 0, година в разумен диапазон)
  - Статичен метод `getTotalBooks()`

#### 3. **Member**
Представя читател на библиотеката.
- **Членове**: `name`, `memberId`, `yearJoined`
- **Функционалност**:
  - Валидация (memberId не може да е празен)
  - Getters и setters
  - Метод `to_string()`

#### 4. **Loan**
Представя заем на книга от читател.
- **Членове**: `isbn`, `memberId`, `startDate`, `dueDate`, `returned`
- **Функционалност**:
  - Валидация (dueDate >= startDate)
  - Метод `markReturned()` - маркира книгата като върната
  - Метод `isOverdue()` - проверка за просрочен заем
  - Лексикографска проверка на дати (YYYY-MM-DD формат)

#### 5. **Library**
Главен клас за управление на библиотеката.
- **Членове**: векторни контейнери за `books`, `members`, `loans`
- **Функционалност**:
  - `addBook()` - добавяне на книга
  - `addMember()` - добавяне на член
  - `hasBook()` - проверка за наличие на книга
  - `isBookAvailable()` - проверка дали книгата е свободна
  - `loanBook()` - заемане на книга
  - `returnBook()` - връщане на книга
  - `findByAuthor()` - търсене на книги по автор
  - `to_string()` - обобщена информация

## Компилация

### С g++:
```bash
g++ -std=c++17 -Wall -Wextra -O2 -o library main.cpp Author.cpp Book.cpp Member.cpp Loan.cpp Library.cpp
```

### С MinGW в Windows:
```powershell
g++ -std=c++17 -Wall -Wextra -O2 -o library.exe main.cpp Author.cpp Book.cpp Member.cpp Loan.cpp Library.cpp
```

### С MSVC:
```powershell
cl /EHsc /std:c++17 /Fe:library.exe main.cpp Author.cpp Book.cpp Member.cpp Loan.cpp Library.cpp
```

## Стартиране
```bash
./library        # Linux/Mac
library.exe      # Windows
```

## Примерен изход

```
=== Начална статистика ===
Library Statistics:
  Total books: 3
  Total members: 2
  Active loans: 0
  Total loans (all-time): 0

Total books in memory: 3

=== Заемане на книга ===
Loan created successfully for 'Pod igoto'.

Available ISBN-001? false
Available ISBN-002? true

=== Опит за заемане на заета книга ===
Cannot loan - book already borrowed.

=== Връщане на книга ===
Book 'Pod igoto' returned successfully.
Available ISBN-001 after return? true

=== Търсене на книги по автор 'Vazov' ===
"Pod igoto" by Ivan Vazov (1850), 1894, 25.5 lv, ISBN: ISBN-001
"Nema zemya" by Ivan Vazov (1850), 1900, 18.9 lv, ISBN: ISBN-002

=== Търсене на книги по автор 'Yovkov' ===
"Staroplaninski legendi" by Yordan Yovkov (1880), 1927, 22 lv, ISBN: ISBN-003

=== Финална статистика ===
Library Statistics:
  Total books: 3
  Total members: 2
  Active loans: 0
  Total loans (all-time): 1

=== Демонстрация на Rule of 5 ===
Copied book: "Pod igoto" by Ivan Vazov (1850), 1894, 25.5 lv, ISBN: ISBN-001
Total books after copy: 4
Moved book: "Staroplaninski legendi" by Yordan Yovkov (1880), 1927, 22 lv, ISBN: ISBN-003
Total books after move: 5
```

## Добри практики, използвани в проекта

1. **Капсулация**: Всички членове са `private`, достъп чрез getters/setters
2. **Const-коректност**: Методи, които не променят състоянието са маркирани като `const`
3. **Списъци за инициализация**: Използвани във всички конструктори
4. **Rule of 5**: Пълна имплементация в класа `Book`
5. **Валидация на данни**: Проверки при сетване на стойности
6. **Статични членове**: `totalBooks` следи броя на живите инстанции
7. **RAII**: Автоматично управление на ресурси
8. **STL контейнери**: Използване на `std::vector` вместо сурови масиви

## Файлова структура
```
.
├── Author.h
├── Author.cpp
├── Book.h
├── Book.cpp
├── Member.h
├── Member.cpp
├── Loan.h
├── Loan.cpp
├── Library.h
├── Library.cpp
├── main.cpp
└── README.md
```

## Изисквания
- Компилатор с поддръжка на C++17 или по-нова версия
- Стандартна библиотека на C++

## Автор
Преслав Колев и мааалко Github Copilot Pro

## Лиценз
Учебен проект
