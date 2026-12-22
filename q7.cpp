// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

struct Student {
  int roll;
  string name;
  double cgpa;
};

void inputStudent(Student& s) {
  cout << "Enter roll, name, cgpa: ";
  cin >> s.roll >> s.name >> s.cgpa;
  while (s.cgpa < 0.0 || s.cgpa > 4.0) {
    cout << "Invalid CGPA (0.0-4.0). Re-enter CGPA: ";
    cin >> s.cgpa;
  }
}

void printStudent(const Student& s) {
  cout << left << setw(8) << s.roll
       << setw(14) << s.name
       << fixed << setprecision(1) << s.cgpa << "\n";
}

int findTopper(const Student s[], int n) {
  int bestIdx = 0;
  for (int i = 1; i < n; ++i) {
    if (s[i].cgpa > s[bestIdx].cgpa) {
      bestIdx = i;
    }
  }
  return bestIdx;
}

int findByRoll(const Student s[], int n, int roll) {
  for (int i = 0; i < n; ++i) {
    if (s[i].roll == roll) {
      return i;
    }
  }
  return -1;
}

int countProbation(const Student s[], int n) {
  int count = 0;
  for (int i = 0; i < n; ++i) {
    if (s[i].cgpa < 2.0) {
      ++count;
    }
  }
  return count;
}

int main() {
  const int N = 5;
  Student list[N];

  for (int i = 0; i < N; ++i) {
    inputStudent(list[i]);
  }

  cout << "\nRoll    Name          CGPA\n";
  for (int i = 0; i < N; ++i) {
    printStudent(list[i]);
  }

  int topperIdx = findTopper(list, N);
  Student* p = &list[topperIdx];
  cout << "Topper: " << p->name << "\n";

  int searchRoll = 0;
  cout << "Enter roll to search: ";
  cin >> searchRoll;
  int idx = findByRoll(list, N, searchRoll);
  if (idx != -1) {
    cout << "Found: " << list[idx].name << "\n";
  } else {
    cout << "Not found\n";
  }

  cout << "Students on probation: " << countProbation(list, N) << "\n";
  return 0;
}