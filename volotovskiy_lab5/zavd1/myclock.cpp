#include <iostream>
#include <ctime>

using namespace std;

int main()
{
    time_t time_now = time(nullptr);
    char* now = ctime(&time_now);
    cout<<"Волотовський Богдан\n"<<"Поточний час: "<<now;
    return 0;
}
