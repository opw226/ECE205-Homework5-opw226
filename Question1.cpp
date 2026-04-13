//Homework 5
//Question 1

#include <iostream>
using namespace std;

class BicycleSpeedometer {
private:
    double distanceMiles;
    double timeMinutes;

public:
    void setDistance(double d) {
        distanceMiles = d;
    }

    void setTime(double t) {
        timeMinutes = t;
    }

    double computeAverageSpeed() {
        if (timeMinutes == 0) return 0.0;
        return distanceMiles / (timeMinutes / 60.0);
    }
};

int main() {
    BicycleSpeedometer bike;
    double distance, time;

    cout << "Enter distance (miles): ";
    cin >> distance;
    cout << "Enter time (minutes): ";
    cin >> time;

    bike.setDistance(distance);
    bike.setTime(time);

    cout << "Average speed (mph): "
    << bike.computeAverageSpeed() << endl;

    return 0;
}