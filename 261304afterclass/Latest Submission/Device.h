#ifndef DEVICE_H
#define DEVICE_H

class Device {
public:
    virtual ~Device() = default;

protected:
    explicit Device(int initialValue = 0) : value(initialValue) {}

    int value;
};

class Readable : virtual public Device {
public:
    virtual int read() const = 0;
};

class Resettable : virtual public Device {
public:
    virtual void reset() = 0;
};

class Sensor final : public Readable {
public:
    explicit Sensor(int initialValue) : Device(initialValue) {}

    int read() const override {
        return value;
    }
};

class Controller final : public Resettable {
public:
    explicit Controller(int initialValue) : Device(initialValue) {}

    void reset() override {
        value = 0;
    }
};

class SmartStation final : public Readable, public Resettable {
public:
    explicit SmartStation(int initialValue) : Device(initialValue) {}

    int read() const override {
        return value;
    }

    void reset() override {
        value = 0;
    }
};

#endif
