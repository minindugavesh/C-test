#include <iostream>
#include <vector>
using namespace std;

struct Book{
    int id;
    string name;
    string author;
};

int main(){
    vector<Book> books;
    int choice;

    while(true){
        cout<<"\n--- Book Management (CRUD) ---"<<endl;
        cout<<"1.Add Book"<<endl;
        cout<<"2.View Books"<<endl;
        cout<<"3.Update Book"<<endl;
        cout<<"4.Delete Book"<<endl;
        cout<<"5.Exit"<<endl;
        cout<<"Enter choice: ";
        cin>>choice;

        if(choice==1){
            Book b;
            cout<<"Book id: ";
            cin>>b.id;
            cin.ignore();
            cout<<"Book name: ";
            getline(cin,b.name);
            cout<<"Author: ";
            getline(cin,b.author);
            books.push_back(b);
            cout<<"Book added successfully"<<endl;
        }
        else if(choice==2){
            if(books.size()==0){
                cout<<"No books available"<<endl;
                continue;
            }
            cout<<"\nID\tName\tAuthor"<<endl;
            for(Book b:books){
                cout<<b.id<<"\t"<<b.name<<"\t"<<b.author<<endl;
            }
        }
        else if(choice==3){
            int id;
            cout<<"Enter book id to update: ";
            cin>>id;
            cin.ignore();
            bool found=false;
            for(auto &b:books){
                if(b.id==id){
                    cout<<"New book name: ";
                    getline(cin,b.name);
                    cout<<"New author: ";
                    getline(cin,b.author);
                    cout<<"Book updated"<<endl;
                    found=true;
                    break;
                }
            }
            if(!found){
                cout<<"Book not found"<<endl;
            }
        }
        else if(choice==4){
            int id;
            cout<<"Enter book id to delete: ";
            cin>>id;
            bool found=false;
            for(int i=0;i<books.size();i++){
                if(books[i].id==id){
                    books.erase(books.begin()+i);
                    cout<<"Book deleted"<<endl;
                    found=true;
                    break;
                }
            }
            if(!found){
                cout<<"Book not found"<<endl;
            }
        }
        else if(choice==5){
            cout<<"Good bye brother 👋"<<endl;
            break;
        }
        else{
            cout<<"Invalid choice"<<endl;
        }
    }
    return 0;
}
