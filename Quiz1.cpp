#include<iostream>
using namespace std;

int main(){

    int N, daysabove34 = 0;
    float TempInCelsius, TempInFahrenheit;
    cout << "Enter number of temperature readings: ";
    cin >> N;
    for(int i = 0; i < N; i++){

        cout << "Enter temperature reading " << (i + 1) << " in Celsius: ";
        cin >> TempInCelsius;
        TempInFahrenheit = (TempInCelsius * 9.0/5.0) + 32.0;
        cout << "Temperature in Fahrenheit: " << TempInFahrenheit << " F" << endl;
        if(TempInCelsius > 30.0)
            daysabove34++;}
        cout << "Number of days with temperature above 34C are: " << daysabove34 << endl;
        
        return 0;
            
    }