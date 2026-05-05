#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Address{
    private:
        string cityName;
        string streetName;
        int houseNum;
        int apartmentNum;
    public:
        Address() = default;
        Address(string city, string street, int house, int apartment)  
        : cityName{city}, streetName{street}, houseNum{house}, apartmentNum{apartment}{}

        string get_city() const{
            return cityName;
        }
        
        string outt() const{
            return cityName + ", " + streetName + ", " + to_string(houseNum) + ", " + to_string(apartmentNum);
        }
};


int main(){
    ifstream fin("IN2.txt");
    if(!fin.is_open()){
        cerr << "ERROR" << endl;
        return 1;
    }

    int n;
    fin >> n;
    
    Address* addresses = new Address[n];

    for (int i = 0; i < n; ++i) {
        string city, street;
        int house, apartment;
        fin >> city >> street >> house >> apartment;
        addresses[i] = Address(city, street, house, apartment);
    }
    fin.close();

    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (addresses[j].get_city() > addresses[j + 1].get_city()) {
                Address temp = addresses[j];
                addresses[j] = addresses[j + 1];
                addresses[j + 1] = temp;
            }
        }
    }

    ofstream fout("OUT2.txt");
    if (fout.is_open()) {
        fout << n << endl;
        for (int i = 0; i < n; ++i) {
            fout << addresses[i].outt() << endl;
        }
        fout.close();
    }

    delete[] addresses;

    return EXIT_SUCCESS;
}

