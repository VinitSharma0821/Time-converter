#include <iostream>
using namespace std;

int main()
{
    int min, hour, sec, totsec;

    cout << "Enter total seconds: ";
    cin >> sec;
    hour = sec / 3600;
    min = (sec % 3600) / 60;
    sec = sec % 60;
    cout << "HH:MM:SS => " << hour << ":" << min << ":" << sec << endl;

    cout << "Enter hours: ";
    cin >> hour;
    cout << "Enter minutes: ";
    cin >> min;
    cout << "Enter seconds: ";
    cin >> sec;
    totsec = (hour * 3600) + (min * 60) + sec;
    cout << "TOtal seconds: " << totsec << endl;
}