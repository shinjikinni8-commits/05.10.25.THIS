#include <iostream>
using namespace std;

class Lift {
protected:
    int currentFloor;
    int maxFloors;
    bool isWorking;

public:
    Lift(int maxFloors = 10) : currentFloor(1), maxFloors(maxFloors), isWorking(true) {}

    void togglePower() {
        isWorking = !isWorking;
        cout << "Lift is " << (isWorking ? "on" : "off") << endl;
    }

    bool moveUp(int targetFloor) {
        if (!isWorking || targetFloor > maxFloors || targetFloor < 1) {
            cout << "Invalid floor or lift is not working" << endl;
            return false;
        }
        currentFloor = targetFloor;
        cout << "Lift is on floor " << currentFloor << endl;
        return true;
    }

    bool moveDown(int targetFloor) {
        return moveUp(targetFloor);
    }

    bool getStatus() const {
        return isWorking;
    }

    int getCurrentFloor() const {
        return currentFloor;
    }
};

class LiftInstallation : public Lift {
public:
    LiftInstallation(int maxFloors) : Lift(maxFloors) {}

    void install() {
        cout << "Lift installed in the building" << endl;
    }
};

int main() {
    LiftInstallation lift(10);
    lift.install();
    lift.togglePower();

    int targetFloor;
    cout << "Enter the target floor (1-10): ";
    cin >> targetFloor;

    if (lift.moveUp(targetFloor)) {
        cout << "Status: " << (lift.getStatus() ? "Working" : "Not working") << endl;
        cout << "Current floor: " << lift.getCurrentFloor() << endl;
    }

    lift.togglePower();
    cout << "Enter another target floor (1-10): ";
    cin >> targetFloor;
    lift.moveUp(targetFloor);
}