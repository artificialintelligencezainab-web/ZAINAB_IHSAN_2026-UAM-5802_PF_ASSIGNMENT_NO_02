// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <cassert>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Patient {
  int id;
  string name;
  int age;
  double fee;
};

int findPatient(const vector<Patient>& v, int id) {
  for (size_t i = 0; i < v.size(); ++i) {
    if (v[i].id == id) {
      return static_cast<int>(i);
    }
  }
  return -1;
}

double totalFees(const vector<Patient>& v) {
  double sum = 0.0;
  for (const auto& p : v) {
    sum += p.fee;
  }
  return sum;
}

int main() {
  vector<Patient> testPatients = {
      {1, "A", 20, 500.0},
      {2, "B", 30, 800.0},
      {3, "C", 40, 300.0}
  };
  assert(totalFees(testPatients) == 1600.0);

  vector<Patient> patients;
  int nextId = 1;
  int choice = -1;

  do {
    cout << "\n1=Add patient, 2=Show all, 3=Search ID, 4=Total fees & oldest, 0=Exit: ";
    if (!(cin >> choice)) {
      cin.clear();
      cin.ignore(10000, '\n');
      continue;
    }

    if (choice == 1) {
      Patient p;
      p.id = nextId++;
      cout << "Name: ";
      cin >> p.name;
      cout << "Age (0-120): ";
      cin >> p.age;
      cout << "Fee (>= 0): ";
      cin >> p.fee;

      if (p.age < 0 || p.age > 120 || p.fee < 0.0) {
        cout << "Invalid age or fee. Patient not added.\n";
        --nextId;
        continue;
      }
      patients.push_back(p);
    } else if (choice == 2) {
      if (patients.empty()) {
        cout << "No patients.\n";
      } else {
        for (int r = 0; r < 2; ++r) {
          for (size_t c = 0; c < 38; ++c) cout << '-';
          cout << "\n";
          if (r == 0) {
            cout << left << setw(5) << "ID" << setw(15) << "Name" << setw(8) << "Age" << "Fee\n";
          }
        }
        for (const auto& p : patients) {
          cout << left << setw(5) << p.id << setw(15) << p.name << setw(8) << p.age << p.fee << "\n";
        }
      }
    } else if (choice == 3) {
      int id = 0;
      cout << "Enter ID: ";
      cin >> id;
      int idx = findPatient(patients, id);
      if (idx == -1) {
        cout << "Patient not found.\n";
      } else {
        cout << patients[idx].name << " (Age " << patients[idx].age << ", Fee " << patients[idx].fee << ")\n";
      }
    } else if (choice == 4) {
      cout << "Total fees: " << totalFees(patients) << "\n";
      if (!patients.empty()) {
        size_t oldest = 0;
        for (size_t i = 1; i < patients.size(); ++i) {
          if (patients[i].age > patients[oldest].age) {
            oldest = i;
          }
        }
        cout << "Oldest patient: " << patients[oldest].name << " (" << patients[oldest].age << ")\n";
      }
    }
  } while (choice != 0);

  return 0;
}