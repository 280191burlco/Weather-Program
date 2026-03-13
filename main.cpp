#include <iostream>
#include <cmath>
using namespace std;

//Calculate the windchill
double windChill(double T, double V) {
	return 35.74 + 0.6215*T - 35.75*pow(V,0.16) + 0.4275*T*pow(V,0.16); //windchill formula, T = Air Temp, V = wind speeds
}

//Calculate the Cloudbase
double cloudBase(double T, double Td) {
	return 1000 * (T - Td) / 4.4; // cloudbase formula, T = Temperature, Td = dewpoint
}

int main() {
	double temperature, windSpeed, dewPoint;

	cout << "============================" << endl;
	cout << "\nWeather Prediction Program\n";
	cout << "\n============================\n" << endl;

	cout << "Input Temperature (F): "; //Get the temp
	while (!(cin >> temperature)) {
		cout << "Invalid input, try again: "; //Failure Protection
		cin.clear();
		cin.ignore(10000, '\n');
	}

	cout << "Input Wind Speed (mph): "; //Get the wind speeds
	while (!(cin >> windSpeed)) {
		cout << "Invalid input, try again: ";
		cin.clear();
		cin.ignore(10000, '\n');
	}

	cout << "Input Dew Point: "; //Get the dewpoint
	while (!(cin >> dewPoint)) {
		cout << "Invalid input, try again: ";
		cin.clear();
		cin.ignore(10000, '\n');
	}

	cout << "\n-------------------------\n";
	cout << "\nTemp with Windchill: " << windChill(temperature, windSpeed) << " F\n"; //Windchill output
	cout << "Cloud Base: " << cloudBase(temperature, dewPoint) << " ft\n"; //Cloudbase output

	return 0;
}
