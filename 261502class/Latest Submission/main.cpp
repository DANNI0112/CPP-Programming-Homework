#include <exception>
#include <iostream>
#include <stdexcept>
#include <string>
#include "ringqueue.hpp"

using namespace std;

template <typename T, int N>
static void runOps(int m) {
    RingQueue<T, N> q;
    for (int i = 0; i < m; ++i) {
        char op;
        if (!(cin >> op)) {
            break;
        }
        if (op == 'E') {
            T value;
            if (!(cin >> value)) {
                break;
            }
            try {
                q.enqueue(value);
            } catch (const overflow_error&) {
                cout << "full\n";
            } catch (...) {
                cout << "error\n";
            }
        } else if (op == 'D') {
            try {
                cout << q.dequeue() << "\n";
            } catch (const underflow_error&) {
                cout << "empty\n";
            } catch (...) {
                cout << "error\n";
            }
        } else if (op == 'F') {
            try {
                cout << q.front() << "\n";
            } catch (const underflow_error&) {
                cout << "empty\n";
            } catch (...) {
                cout << "error\n";
            }
        } else if (op == 'S') {
            cout << q.size() << "\n";
        } else {
            cout << "Invalid op\n";
        }
    }
}

template <typename T>
static void pickCapacity(int cap, int m) {
    switch (cap) {
        case 1: runOps<T, 1>(m); break;
        case 2: runOps<T, 2>(m); break;
        case 3: runOps<T, 3>(m); break;
        case 4: runOps<T, 4>(m); break;
        case 5: runOps<T, 5>(m); break;
        case 6: runOps<T, 6>(m); break;
    }
}

int main() {
    string type;
    int cap, m;
    if (!(cin >> type >> cap >> m)) {
        return 0;
    }
    if (cap < 1 || cap > 6 || m < 0) {
        cout << "Invalid input\n";
        return 0;
    }
    if (type == "int") {
        pickCapacity<int>(cap, m);
    } else if (type == "string") {
        pickCapacity<string>(cap, m);
    } else {
        cout << "Invalid input\n";
    }
    return 0;
}
