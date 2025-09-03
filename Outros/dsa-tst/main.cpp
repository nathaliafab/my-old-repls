#include <algorithm>
#include <iostream>
#include <list>
#include <string>

class Patron;

class Book {
public:
  Book() { patron = 0; }

  bool operator==(const Book &bk) const {
    return strcmp(this->title, bk.title) == 0;
  }

private:
  std::string title;
  Patron *patron;
  Book *next;

  std::ostream &printBook(std::ostream &) const;
  friend std::ostream &operator<<(std::ostream &out, const Book &bk) {
    return bk.printBook(out);
  }
  friend class CheckedOutBook;
  friend Patron;
  friend void includeBook();
  friend void checkOutBook();
  friend void returnBook();
};

class Author {
public:
  Author() {}
  bool operator==(const Author &aut) {
    return strcmp(this->name, aut.name) == 0;
  }

private:
  std::string name;
  std::list<Book> books;

  std::ostream &printAuthor(std::ostream &) const;
  friend std::ostream &operator<<(std::ostream &out, const Author &aut) {
    return aut.printAuthor(out);
  }
  friend class CheckedOutBook;
  friend Patron;
  friend void includeBook();
  friend void checkOutBook();
  friend void returnBook();
};

class CheckedOutBook {
public:
  CheckedOutBook(
      std::list<Author>::iterator aut = (std::list<Author>::iterator)0,
      std::list<Book>::iterator bk = (std::list<Book>::iterator)0) {
    author = aut;
    book = bk;
  }

  bool operator==(const CheckedOutBook &chk) const {
    return strcmp(this->author->name, chk.author->name) == 0 &&
           strcmp(this->book->title, chk.book->title) == 0;
  }

private:
  std::list<Author>::iterator author;
  std::list<Book>::iterator book;
  friend Patron;
  friend void checkOutBook();
  friend void returnBook();
};

class Patron {
public:
  Patron() {}
  bool operator==(const Patron &pt) const {
    return strcmp(this->name, pt.name) == 0;
  }

private:
  std::string name;
  std::list<CheckedOutBook> checkedOutBooks;
  std::ostream &printPatron(std::ostream &) const;
  friend std::ostream &operator<<(std::ostream &out, const Patron &pt) {
    return pt.printPatron(out);
  }
  friend Book;
  friend void checkOutBook();
  friend void returnBook();
};

std::list<Author> catalog['Z' + 1];
std::list<Patron> people['Z' + 1];

std::ostream &Author::printAuthor(std::ostream &out) const {
  out << name << std::endl;
  for (std::list<Book>::const_iterator ref = books.begin(); ref != books.end();
       ref++)
    out << *ref;
  return out;
}

std::ostream &Book::printBook(std::ostream &out) const {
  out << "	* " << title;
  if (patron)
    out << " - checked out to " << patron->name;
  out << std::endl;
  return out;
}

std::ostream &Patron::printPatron(std::ostream &out) const {
  out << name;
  if (!checkedOutBooks.empty()) {
    out << " has the following books:\n";

    for (std::list<CheckedOutBook>::const_iterator ref =
             checkedOutBooks.begin();
         ref != checkedOutBooks.end(); ref++)
      out << "	* " << ref->author->name << ", " << ref->book->title
          << std::endl;
  } else
    out << " has no books.\n";
  return out;
}

template <class T>
std::ostream &operator<<(std::ostream &out, const std::list<T> &lst) {
  for (std::list<T>::const_iterator ref = lst.begin(); ref != lst.end(); ref++)
    out << *ref;
}

char *getString(std::string msg) {
  char s[82], i, *dest;
  std::cout << msg;
  std::cin.get(s, 80);
  while (std::cin.get(s[81]) && s[81] != '\n')
    ;
  dest = new char[strlen(s) + 1];
  for (i = 0; (dest[i] = toupper(s[i])); i++)
    ;
  return dest;
}

void status(void) {
  int i;
  std::cout << "Library has the following books:\n\n";
  for (i = 'A'; i <= 'Z'; i++)
    if (!catalog[i].empty())
      std::cout << catalog[i];

  std::cout << "The following people are using the library:\n\n";
  for (i = 'A'; i <= 'Z'; i++)
    if (!people[i].empty())
      std::cout << people[i];
}

void includeBook(void) {
  Author newAuthor;
  Book newBook;

  newAuthor.name = getString("Enter author's name: ");
  newBook.title = getString("Enter the title of the book: ");

  std::list<Author>::iterator oldAuthor =
      find(catalog[newAuthor.name[0]].begin(), catalog[newAuthor.name[0]].end(),
           newAuthor);

  if (oldAuthor == catalog[newAuthor.name[0]].end()) {
    newAuthor.books.push_front(newBook);
    catalog[newAuthor.name[0]].push_front(newAuthor);
  } else
    (*oldAuthor).books.push_front(newBook);
}

void checkOutBook(void) {
  Patron patron;
  Author author;
  Book book;
  std::list<Author>::iterator authorRef;
  std::list<Book>::iterator bookRef;
  std::list<Patron>::iterator patronRef;

  patron.name = getString("Enter patron's name: ");

  do {
    author.name = getString("Enter author's name: ");
    authorRef = find(catalog[author.name[0]].begin(),
                     catalog[author.name[0]].end(), author);

    if (authorRef == catalog[author.name[0]].end())
      std::cout << "Author not found.\n";

  } while (authorRef == catalog[author.name[0]].end());

  do {
    book.title = getString("Enter book's title: ");
    bookRef = find((*authorRef).books.begin(), (*authorRef).books.end(), book);

    if (bookRef == (*authorRef).books.end())
      std::cout << "Book not found.\n";

  } while (bookRef == (*authorRef).books.end());

  patronRef = find(people[patron.name[0]].begin(), people[patron.name[0]].end(),
                   patron);

  CheckedOutBook cob(authorRef, bookRef);

  if (patronRef == people[patron.name[0]].end()) {
    patron.checkedOutBooks.push_front(cob);
    people[patron.name[0]].push_front(patron);
    (*bookRef).patron = &*people[patron.name[0]].begin();
  }

  else {
    (*patronRef).checkedOutBooks.push_front(cob);
    (*bookRef).patron = &*patronRef;
  }
}

void returnBook(void) {}

int menu(void) {
  int option;
  std::cout << "\nEnter one of the following options:\n"
            << "1. Include a book in the catalog.\n"
            << "2. Check out a book.\n"
            << "3. Return a book.\n"
            << "4. Show status.\n"
            << "5. Exit.\n";

  std::cin >> option;
  std::cin.get();
  return option;
}

void main(void) {
  while (true)
    switch (menu()) {
    case 1:
      includeBook();
      break;
    case 2:
      checkOutBook();
      break;
    case 3:
      returnBook();
      break;
    case 4:
      status();
      break;
    case 5:
      return 0;
    default:
      std::cout << "Try again.";
    }
}