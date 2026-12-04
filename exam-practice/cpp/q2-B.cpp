#include <iostream>
#include <string>

using namespace std;

class Ride{
    protected:
        int ID;
        float distance;

    public: 
        Ride(){
            ID = 0;
            distance = 0;
        }

        Ride(int i, float d){
            ID = i;
            distance = d;
        }

        int getID() {return ID;}
        float getDistance() {return distance;}

        float fare(float dist){
            return (30 * dist);
        }

        float fare(float dist, int rate, int base){
            return ((rate * dist) + base);
        }

        float fare(float dist, int rate, int base, int isPeak){
            if(isPeak){
                return (1.2 * fare(dist, rate, base));
            }
            else return fare(dist, rate, base);
        }
};

class Bike : public Ride{
    private:
        int regNo;
    public:
        Bike(int i, float d, int r) : Ride(i, d){
            regNo = r;
        }

        void display(){
            cout << "Type: Bike" << endl
                 << "ID: " << ID << endl
                 << "Reg No: " << regNo << endl
                 << "Fare: Rs " << fare(distance) << endl;
        }
};

class Car : public Ride{
    private:
        int regNo;
    public:
        Car(int i, float d, int r) : Ride(i, d){
            regNo = r;
        }

        void display(){
            cout << "Type: Car" <<endl
                 << "ID: " << ID << endl
                 << "Reg No: " << regNo << endl
                 << "Fare: " << fare(distance, 80, 150) << endl;
        }
};

int main(){
    float dist = 4.45;
    Car c1(567, dist, 234);
    Bike b1(345, dist, 654);

    b1.display();
    cout << endl;
    c1.display();

    return 0;
}