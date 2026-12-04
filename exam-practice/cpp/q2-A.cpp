#include <iostream>
#include <string>

using namespace std;

class Driver{
    private:
        int ID;
        string name;
        int rating;
        float wallet;

        void setWallet(float w){
            if(w < 0){
                cout << "Invalid Entry";
            }
            else wallet = w;
        }

    public:
        Driver(){
            name = "unknown";
            ID = 0;
            setRating(5);
            setWallet(0);
        }

        Driver(string n, int i){
            name = n;
            ID = i;
            setRating(5);
            setWallet(0);
        }
        void setName(string n){
            name = n;
        }

        void setID(int i){
            ID = i;
        }

        void setRating(int r){
            if(r > 5 || r < 1) cout << "Invalid Rating";
            else rating = r;
        }
        
        string getName(){
            return name;
        }
        
        int getId(){
            return ID;
        }

        int getRating(){
            return rating;
        }

        float getWallet(){
            return wallet;
        }

        void updateWallet(float e){
            if(e < 0) cout <<"Invalid Value" << endl;
            else{
                wallet += e;
                cout << "Wallet Updated" << endl;
            }
        }

        void withdrawCash(float amt){
            if(amt > getWallet()) cout << "Insufficient Balance" << endl;
            else if(amt < 0) cout << "Invalid Value" << endl; 
            else{
                wallet -= amt;
                cout << "Remaining: " << wallet << endl;
                cout << "Cash: " << amt << endl;
            }
        }

        void display(){
            cout << "ID: " << getId() << endl
                 << "Name: " << getName() << endl
                 << "Rating: " << getRating() << endl
                 << "Wallet: " << getWallet() << endl;
        }
};

int main(){
    Driver d1("Ahmed", 67);
    Driver d2;

    d2.setName("Bilal");
    d2.setID(45);

    d1.display();
    cout << endl;
    d2.display();
    d2.withdrawCash(100);
    d1.updateWallet(500);
    cout << endl;
    d1.display();
    d1.withdrawCash(250);

    return 0;
}