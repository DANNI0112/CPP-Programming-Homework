class ParkingRate {
public:
    ParkingRate(int hourlyRate = 5);
    int fee(int minutes) const;

private:
    int hourlyRate_;
};

ParkingRate::ParkingRate(int hourlyRate) {
    hourlyRate_ = hourlyRate;
}

int ParkingRate::fee(int minutes) const {
    int hours = (minutes + 59) / 60;
    return hours * hourlyRate_;
}
