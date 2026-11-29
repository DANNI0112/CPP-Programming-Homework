#include <iostream>

class ParkingRate {
public:
    ParkingRate(int hourlyRate = 5);
    int fee(int minutes) const;

private:
    int hourlyRate_;
};

int main() {
    int minutes, rate;
    if (!(std::cin >> minutes >> rate)) {
        return 0;
    }

    const ParkingRate lotA;
    const ParkingRate lotB(rate);
    std::cout << lotA.fee(minutes) << ' '
              << lotB.fee(minutes) << '\n';
    return 0;
}
