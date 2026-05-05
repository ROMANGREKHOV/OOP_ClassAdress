#include <iostream>
#include <fstream>
#include <string>

class Address
{
private:
    std::string cityName;
    std::string streetName;
    int houseNum;
    int apartmentNum;
public:
    Address() = default;
    Address(std::string newCityName, std::string newStreetName, int newHouseNum, int newApartmentNum) 
    : cityName{newCityName}, streetName{newStreetName}, houseNum{newHouseNum}, apartmentNum{newApartmentNum}{}
    
    std::string outt() const{
        std::cout << cityName << ", " << streetName << ", " << std::to_string(houseNum) << ", " << std::to_string(apartmentNum) << std::endl;
    }
};

int main(){
    
    std::ifstream fin("IN.txt");
    if(!fin.is_open()){
        std::cerr << "ERROR" << std::endl;
        return 1;
    }

    int n;
    fin >> n;

    Address* addresses = new Address[n];

    for(int i=0;i<n;i++){
        std::string city, street;
        int house, apartment;
        std::cin >> city >> street >> house >> apartment;
        addresses[i] = Address(city, street, house, apartment);
    }
    fin.close();

    std::ofstream fout("OUT1.txt");
    if(fout.is_open()){
        fout << n << std::endl;
        for(int i = 0; i < n; ++i){
            fout << addresses[i].outt() << std::endl;
        }
    }

    delete[] addresses;

    return EXIT_SUCCESS;
}
