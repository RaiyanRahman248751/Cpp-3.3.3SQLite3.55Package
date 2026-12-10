#include <iostream>
#include <string>
#include <SQLiteCpp/SQLiteCpp.h>
#include <chrono>
#include <thread>

using namespace std;
using namespace SQLite;
using namespace chrono;
using namespace this_thread;
//cdoe

int main() {
    Database db("books.db", OPEN_READWRITE | OPEN_CREATE);
	db.exec("CREATE TABLE IF NOT EXISTS books (Title TEXT, Price INTEGER)");
	
	cout << "1. Show all" << endl;
	cout << "2. Search" << endl;
	cout << "3. Update" << endl;
	cout << "4. Delete" << endl;
	cout << "5. Exit" << endl;
	
	while(true){
		int opt;
		cout << "Enter your choice (1-4) : ";
		cin >> opt; cin.ignore(10000, '\n');
		
		if (cin.fail() || opt > 5) {
			cin.clear(); cin.ignore();
			cerr << "Invalid input!" << endl;
			continue;
		}
		else {
			if (opt == 1) {
				cout << "=====List of all books=====" << endl;
				Statement show(db, "SELECT * FROM books");
				while(show.executeStep()){
					cout << "Title : " << show.getColumn(0).getString() << "\tPrice : " << (int)show.getColumn(1) << endl;
				}
			}
			else if (opt == 2) {
				int choice;
				cout << "=====Search book=====" << endl;
				cout << "1. Search book by title" << endl;
				cout << "2. Search book by price" << endl;
				cout << "3. Search book by title and price" << endl;
				cout << "Enter your choice (1-3) : ";
				cin >> choice; cin.ignore(10000, '\n');
				
				if (choice == 1) {
					string bookTitle = "";
					cout << "Search by book selected" << endl;
					cout << "Enter book's title : " << endl;
					getline(cin, bookTitle);
					cout << "Searching..." << endl;
					Statement searchByTitle(db, "SELECT * FROM books WHERE Title LIKE ?");
					string bT = "%" + bookTitle + "%";
					searchByTitle.bind(1, bT);
					searchByTitle.exec();
					cout << "=====Search result=====" << endl;
					while(searchByTitle.executeStep()){
						cout << "Title : " << searchByTitle.getColumn(0).getString() << "\t" << "Price : " << (int)searchByTitle.getColumn(1) << endl;
					}
				}
				else if (choice == 2) {
					int bookPrice = 0;
					cout << "Search by price selected" << endl;
					cout << "Enter book's price : " << endl;
					cin >> bookPrice; cin.ignore(10000, '\n');
					cout << "Searching..." << endl;
					Statement searchByPrice(db, "SELECT * FROM books WHERE Price LIKE ?");
					string bP = "%" + to_string(bookPrice) + "%";
					searchByPrice.bind(1, bP);
					searchByPrice.exec();
					cout << "=====Search result=====" << endl;
					while(searchByPrice.executeStep()){
						cout << "Title : " << searchByPrice.getColumn(0).getString() << "\t" << "Price : " << (int)searchByPrice.getColumn(1) << endl;
					}
				}
				else if (choice == 3) {
					string bookTitle = "";
					int bookPrice = 0;
					cout << "Search by title and price selected" << endl;
					cout << "Enter book's name : " << endl;
					getline(cin, bookTitle);
					cout << "Enter book's price : " << endl;
					cin >> bookPrice; cin.ignore(10000, '\n');
					cout << "Searching..." << endl;
					Statement searchByTitleAndPrice(db, "SELECT * FROM books WHERE Title = ? AND Price = ?");
					searchByTitleAndPrice.bind(1, bookTitle);
					searchByTitleAndPrice.bind(2, bookPrice);
					searchByTitleAndPrice.exec();
					cout << "=====Search result=====" << endl;
					while(searchByTitleAndPrice.executeStep()){
						cout << "Title : "
						     << searchByTitleAndPrice.getColumn(0).getString()
							 << "\t"
							 << "Price : "
							 << (int)searchByTitleAndPrice.getColumn(1)
							 << endl;
					}
				}
				else {
					cin.clear(); cin.ignore();
					cerr << "Invalid input!" << endl;
					continue;
				}
			}
			else if (opt == 3) {
				int ch;
				cout << "=====Update books=====" << endl;
				cout << "1. Update book's title" << endl;
				cout << "2. Update book's price" << endl;
				cout << "3. Update book's title and price" << endl;
				cout << "Enter your choice (1-3) : " << endl;
				cin >> ch; cin.ignore(10000, '\n');
				
				if (ch == 1) {
					string title = "";
					string newTitle = "";
					cout << "Enter book's title which's title you want to update : " << endl;
					getline(cin, title);
					cout << "Enter new title : " << endl;
					getline(cin, newTitle);
					cout << "Updating title..." << endl;
					Statement s(db, "UPDATE books SET Title = ? WHERE Title = ?");
					s.bind(1, newTitle);
					s.bind(2, title);
					s.exec();
					cout << (db.getChanges() > 0 ? "Title successfully updated!" : "Title wasn't updated") << endl;
				}
				else if (ch == 2) {
					string title = "";
					int newPrice = 0;
					cout << "Enter book's title of which's price you want to update : " << endl;
					getline(cin, title);
					cout << "Enter new price : " << endl;
					cin >> newPrice; cin.ignore(10000, '\n');
					cout << "Updating price..." << endl;
					Statement s(db, "UPDATE books SET price = ? WHERE Title = ?");
					s.bind(1, newPrice);
					s.bind(2, title);
					s.exec();
					cout << (db.getChanges() > 0 ? "Price successfully updated!" : "Price wasn't updated") << endl;
				}
				else if (ch == 3) {
					string title = "";
					string newTitle = "";
					int newPrice = 0;
					cout << "Enter book's title of which's title and price you want to update : " << endl;
					getline(cin, title);
					cout << "Enter new title : " << endl;
					getline(cin, newTitle);
					cout << "Enter new price : " << endl;
					cin >> newPrice; cin.ignore(10000, '\n');
					cout << "Updating title..." << endl;
					Statement t(db, "UPDATE books SET Title = ? WHERE Title = ?");
					t.bind(1, newTitle);
					t.bind(2, title);
					t.exec();
					cout << (db.getChanges() > 0 ? "Title successfully updated!" : "Title wasn't updated") << endl;
					cout << "Updating price..." << endl;
					Statement p(db, "UPDATE books SET Price = ? WHERE Title = ?");
					p.bind(1, newPrice);
					p.bind(2, title);
					p.exec();
					cout << (db.getChanges() > 0 ? "Price successfully updated!" : "Price wasn't updated") << endl;
				}
				else {
					cin.clear(); cin.ignore();
					cerr << "Invalid input!" << endl;
				}
			}
			else if (opt == 4) {
				string title = "";
				int price = 0;
				cout << "=====Delete book====" << endl;
				cout << "Enter book's title : " << endl;
				getline(cin, title);
				cout << "Enter book's price : " << endl;
				cin >> price; cin.ignore(10000, '\n');
				Statement del(db, "DELETE FROM books WHERE Title = ? AND Price = ?");
				del.bind(1, title);
				del.bind(2, price);
				del.exec();
				cout << (db.getChanges() > 0 ? "Book deleted successfully!" : "Book wasn't deleted") << endl;
			}
			else if (opt == 5) {
				cout << "Exiting system..." << endl;
				sleep_for(milliseconds(1000));
				return 0;
			}
		}
	}
    return 0;
}