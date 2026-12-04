#ifndef NOTICE_H
#define NOTICE_H

#include <string>

class Notice {
public:
    explicit Notice(const std::string& title) : title(title) {}
    virtual ~Notice() = default;

    std::string label() const {
        return "NOTICE";
    }

    std::string label(int copies) const {
        return label() + " x" + std::to_string(copies);
    }

    virtual std::string render() const {
        return title;
    }

private:
    std::string title;
};

class NormalNotice : public Notice {
public:
    explicit NormalNotice(const std::string& title) : Notice(title) {}
};

#endif
