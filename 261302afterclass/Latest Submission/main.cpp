#include "Notice.h"
#include "UrgentNotice.h"

#include <iostream>
#include <sstream>
#include <string>

void showLive(const Notice& notice) {
    std::cout << "LIVE " << notice.label() << " | " << notice.render() << '\n';
}

void showArchive(Notice notice, int copies) {
    std::cout << "ARCHIVE " << notice.label(copies) << " | " << notice.render() << '\n';
}

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }
    std::string row;
    std::getline(std::cin, row);

    for (int i = 0; i < n; ++i) {
        std::string type, title;
        int copies;
        if (!std::getline(std::cin, row)) {
            return 0;
        }
        std::istringstream input(row);
        if (!(input >> type >> copies)) {
            return 0;
        }
        std::getline(input >> std::ws, title);

        if (type == "URGENT") {
            const UrgentNotice notice(title);
            std::cout << "EDITOR " << notice.label() << '\n';
            showLive(notice);
            showArchive(notice, copies);
        } else {
            const NormalNotice notice(title);
            std::cout << "EDITOR " << notice.label() << '\n';
            showLive(notice);
            showArchive(notice, copies);
        }
    }
}
