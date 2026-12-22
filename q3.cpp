// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

const int COLS = 4;

int rowTotal(const int t[][COLS], int row) {
  int sum = 0;
  for (int j = 0; j < COLS; ++j) {
    sum += t[row][j];
  }
  return sum;
}

int colTotal(const int t[][COLS], int rows, int col) {
  int sum = 0;
  for (int i = 0; i < rows; ++i) {
    sum += t[i][col];
  }
  return sum;
}

void printTable(const int t[][COLS], int rows) {
  cout << left << setw(8) << "Shop";
  for (int j = 0; j < COLS; ++j) {
    cout << right << setw(8) << ("Week " + to_string(j + 1));
  }
  cout << right << setw(12) << "Shop total\n";

  int grandTotal = 0;
  int bestShop = 0;
  int bestShopTotal = rowTotal(t, 0);

  for (int i = 0; i < rows; ++i) {
    int rSum = rowTotal(t, i);
    grandTotal += rSum;
    if (rSum > bestShopTotal) {
      bestShopTotal = rSum;
      bestShop = i;
    }

    cout << left << setw(8) << (i + 1);
    for (int j = 0; j < COLS; ++j) {
      cout << right << setw(8) << t[i][j];
    }
    cout << right << setw(12) << rSum << "\n";
  }

  cout << left << setw(8) << "Week tot";
  int bestWeek = 0;
  int bestWeekTotal = colTotal(t, rows, 0);
  for (int j = 0; j < COLS; ++j) {
    int cSum = colTotal(t, rows, j);
    if (cSum > bestWeekTotal) {
      bestWeekTotal = cSum;
      bestWeek = j;
    }
    cout << right << setw(8) << cSum;
  }
  cout << right << setw(12) << grandTotal << "\n";

  cout << "Best shop: Shop " << (bestShop + 1) << " (" << bestShopTotal << ")\n";
  cout << "Best week: Week " << (bestWeek + 1) << " (" << bestWeekTotal << ")\n";
}

int main() {
  const int ROWS = 3;
  int sales[ROWS][COLS];

  for (int i = 0; i < ROWS; ++i) {
    for (int j = 0; j < COLS; ++j) {
      cout << "Enter sales for Shop " << (i + 1) << ", Week " << (j + 1) << ": ";
      cin >> sales[i][j];
    }
  }

  printTable(sales, ROWS);

  const int baseAddr = 100;
  const int elemSize = static_cast<int>(sizeof(int));
  int i = 2, j = 1;
  int formulaAddr = (i * COLS + j) * elemSize + baseAddr;

  cout << "Formula address for sales[2][1] (base 100): " << formulaAddr << "\n";
  cout << "&sales[2][1] - &sales[0][0] = " << (&sales[2][1] - &sales[0][0]) << " elements\n";

  return 0;
}