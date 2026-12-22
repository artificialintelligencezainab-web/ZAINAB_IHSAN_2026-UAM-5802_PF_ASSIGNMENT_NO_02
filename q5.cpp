// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <cassert>
#include <iostream>
using namespace std;

void swapValues(int* a, int* b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void doubleAll(int* arr, int n) {
  int* p = arr;
  for (int i = 0; i < n; ++i) {
    *p = (*p) * 2;
    ++p;
  }
}

int main() {
  int readings[5] = {10, 20, 30, 40, 50};
  int* p = readings;

  cout << *(p + 1) << " ";
  cout << *p++ << " ";
  cout << *++p << " ";
  cout << *--p << " ";

  int* start = &readings[1];
  int* end = &readings[4];
  cout << (end - start) << "\n";

  int x = 15;
  int* q = &x;
  *q = *q + 1;
  cout << x << "\n";

  // Task 2: swapValues assert test
  int a = 5, b = 9;
  swapValues(&a, &b);
  assert(a == 9 && b == 5);

  // Task 3: doubleAll assert test
  int sample[5] = {10, 20, 30, 40, 50};
  doubleAll(sample, 5);
  assert(sample[0] == 20 && sample[1] == 40 && sample[2] == 60 &&
         sample[3] == 80 && sample[4] == 100);

  cout << "All assertions passed.\n";
  return 0;
}