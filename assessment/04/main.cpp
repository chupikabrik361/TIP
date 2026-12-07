// Крылов Иван, ЭФБО-08-26
#include <algorithm>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

int main() {
    int task;
    cout << "напишите номер задания: ";
    if (!(cin >> task) || (task != 10 && task != 36)) {
        return 0;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (task == 10) {
        cout << "введите числа через пробел: ";
    } else {
        cout << "введите границы отрезков парами через пробел: ";
    }

    string line;
    getline(cin, line);
    istringstream input(line);

    if (task == 10) {
        vector<int> numbers;
        int number;
        while (input >> number) {
            numbers.push_back(number);
        }

        long long positive = 0, negative = 0;
        for (int value : numbers) {
            if (value > 0) {
                positive += value;
            } else {
                negative += value;
            }
        }
        cout << positive * positive + negative * negative << '\n';
    }

    if (task == 36) {
        vector<pair<int, int>> segments;
        int left, right;
        while (input >> left) {
            if (!(input >> right)) {
                cout << "у каждого отрезка должны быть две границы." << '\n';
                return 0;
            }
            if (left > right) {
                swap(left, right);
            }
            segments.push_back({right, left});
        }
        sort(segments.begin(), segments.end());

        int count = 0, lastRight = 0;
        for (auto segment : segments) {
            if (count == 0 || segment.second > lastRight) {
                ++count;
                lastRight = segment.first;
            }
        }
        cout << count << '\n';
    }
}
