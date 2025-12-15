#include <iostream>
#include <string>
using namespace std;

string bookTitle[100];
string bookAuthor[100];
string status[100]; 
int count = 0;

int main() {
    int choice;

    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n";
        cout << "2. Search Book\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Display All Books\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        if(choice == 1) {
            cout << "Enter book title: ";
            getline(cin, bookTitle[count]);
            cout << "Enter author: ";
            getline(cin, bookAuthor[count]);
            status[count] = "Available";
            count++;
            cout << "Book added successfully!\n";
        }
        else if(choice == 2) {
            string search;
            cout << "Enter book title to search: ";
            getline(cin, search);
            bool found = false;
            for(int i=0; i<count; i++) {
                if(bookTitle[i] == search) {
                    found = true;
                    cout << "Book: " << bookTitle[i] << "\n";
                    cout << "Author: " << bookAuthor[i] << "\n";
                    cout << "Status: " << status[i] << "\n";
                    break;
                }
            }
            if(!found) cout << "Book not found.\n";
        }
        else if(choice == 3) {
            string borrow;
            cout << "Enter book title to borrow: ";
            getline(cin, borrow);
            bool found = false;
            for(int i=0; i<count; i++) {
                if(bookTitle[i] == borrow) {
                    found = true;
                    if(status[i] == "Available") {
                        status[i] = "Borrowed";
                        cout << "You borrowed \"" << bookTitle[i] << "\".\n";
                    } else {
                        cout << "Book is already borrowed.\n";
                    }
                    break;
                }
            }
            if(!found) cout << "Book not found.\n";
        }
        else if(choice == 4) {
            string ret;
            cout << "Enter book title to return: ";
            getline(cin, ret);
            bool found = false;
            for(int i=0; i<count; i++) {
                if(bookTitle[i] == ret) {
                    found = true;
                    if(status[i] == "Borrowed") {
                        status[i] = "Available";
                        cout << "You returned \"" << bookTitle[i] << "\".\n";
                    } else {
                        cout << "Book is already available.\n";
                    }
                    break;
                }
            }
            if(!found) cout << "Book not found.\n";
        }
        else if(choice == 5) {
            cout << "\n--- All Books ---\n";
            for(int i=0; i<count; i++) {
                cout << i+1 << ". " << bookTitle[i] << " | " << bookAuthor[i] << " | " << status[i] << "\n";
            }
        }
        else if(choice == 6) {
            cout << "Exiting program...\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while(choice != 6);

    return 0; 
}