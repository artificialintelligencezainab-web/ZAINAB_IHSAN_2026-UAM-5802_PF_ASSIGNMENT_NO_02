// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <iomanip>
#include <iostream>
using namespace std;

double average(const int arr[], int n) {
  int sum = 0;
  for (int i = 0; i < n; ++i) {
    sum += arr[i];
  }
  return static_cast<double>(sum) / static_cast<double>(n);
}

int findMax(const int arr[], int n) {
  int maxVal = arr[0];
  for (int i = 1; i < n; ++i) {
    if (arr[i] > maxVal) {
      maxVal = arr[i];
    }
  }
  return maxVal;
}

int countAbove(const int arr[], int n, double limit) {
  int count = 0;
  for (int i = 0; i < n; ++i) {
    if (static_cast<double>(arr[i]) > limit) {
      ++count;
    }
  }
  return count;
}

int indexOf(const int arr[], int n, int target) {
  for (int i = 0; i < n; ++i) {
    if (arr[i] == target) {
      return i;
    }
  }
  return -1;
}

int main() {
  int marks[8];
  const int n = static_cast<int>(sizeof(marks) / sizeof(marks[0]));

  for (int i = 0; i < n; ++i) {
    int val = 0;
    while (true) {
      cout << "Enter mark " << i << " (0-100): ";
      if (cin >> val && val >= 0 && val <= 100) {
        marks[i] = val;
        break;
      }
      cout << "Invalid input. Enter a number between 0 and 100.\n";
      cin.clear();
      cin.ignore(10000, '\n');
    }
  }

  double avg = average(marks, n);
  int highest = findMax(marks, n);
  int aboveAvg = countAbove(marks, n, avg);

  cout << fixed << setprecision(2);
  cout << "Average: " << avg << "\n";
  cout << "Highest: " << highest << "\n";
  cout << "Above average: " << aboveAvg << "\n";

  int target = 0;
  cout << "Enter mark to search: ";
  cin >> target;
  cout << "Index: " << indexOf(marks, n, target) << "\n";

  cout << "\nIndex | Value | Address\n";
  for (int i = 0; i < n; ++i) {
    cout << i << "     | " << marks[i] << "    | " << static_cast<const void*>(&marks[i]) << "\n";
  }

  return 0;
}