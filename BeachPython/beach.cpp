/* Name: Pruthvi Nagalla
    Program Name:  Compound/Nested If statements
    Date: 9/29/25
    */ 






#include <iostream>
using namespace std;
#include <string>

int main () {

// Part A
int temp = 84; //  temperature
bool personInside = true; // determines when person is inside or not

if (!personInside) {

    cout << "System idle. No one is home" <<  endl; // prints if no one is home
}

else if (temp > 75) {

    cout << "Activating Cooling System." << endl; // cooling system if temp is too hot
}

else if (temp < 65) {

    cout << "Activating Heating System." << endl; //  heating system if temp is too cold
}

else if (temp <= 75 && temp >= 65) {

    cout << "Temperature is Statble. System standby." <<  endl; //  if the temp is already good there is no need for the thermostat right now
}


// Part B 

string username;
int password;

cout <<  "Enter a Username: " << endl; 
cin >> username; // asks for username

cout << "Enter a Password: " << endl;
cin >> password; // asks for passsword

if (password == 1234 && username == "admin"){

    cout << "\nAccess Granted." << endl; //  if the password and username is correct it prints access granted


}

else {

    cout <<  "\nAccess Denied." << endl; // if the wrong password is inputted then the access denied
}



int age;

string day =  "Tuesday"; // day of the week


cout << "What is your age?" << endl;
cin >> age; // asks for age


if (age >= 12 || day == "Tuesday"){

cout << "\n\nYou get a free pass to the arcade!" << endl; // checks if your old enough or the day is tuesday


}

else {

    cout << "\n\nYou are not eligible for a free pass because today is Tuesday" << endl; // if none of them are correct then they are not eligible
}
return 0;




}