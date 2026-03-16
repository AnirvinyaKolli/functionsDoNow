#include <iostream>
#include <string>

void printFormatted(float avgTemp); 

int main() {
    float temp; 
    float totalTemp;
 
    for (int i = 0; i < 3; i++){ 
        std::cout << "What's the temperature" << '\n'; 
        std::cin >> temp;
        totalTemp += temp;  
    }   
    float avgTemp = totalTemp/3; 

    printFormatted(avgTemp);
}

void printFormatted(float avgTemp){
    
    if ( avgTemp >= 140){
        std::cout << "Too much carbon" << '\n'; 
    } else {
        std::cout << "Too much nitrogen" << '\n';
    }
}