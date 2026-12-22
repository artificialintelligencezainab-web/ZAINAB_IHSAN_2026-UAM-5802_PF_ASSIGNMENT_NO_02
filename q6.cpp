// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <iostream>
using namespace std;

int main() {
  int n = 0;
  cout << "Enter number of days: ";
  if (!(cin >> n) || n <= 0) {
    cout << "Number of days must be greater than 0.\n";
    return 1;
  }

  double* rain = new double[n];
  for (int i = 0; i < n; ++i) {
    cout << "Day " << (i + 1) << " rainfall (mm): ";
    cin >> rain[i];
  }

  double total = 0.0;
  double highest = rain[0];
  for (int i = 0; i < n; ++i) {
    total += rain[i];
    if (rain[i] > highest) {
      highest = rain[i];
    }
  }

  cout << "Total: " << total << "\n";
  cout << "Average: " << (total / n) << "\n";
  cout << "Highest: " << highest << "\n";

  delete[] rain;
  rain = nullptr;
  return 0;
}