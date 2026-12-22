// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <iostream>
#include <vector>
using namespace std;

int main() {
  vector<int> orders;
  int choice = -1;

  do {
    cout << "\n1=Add order, 2=Remove last, 3=Show all, 4=Total & max, 5=Size & capacity, 0=Exit: ";
    if (!(cin >> choice)) {
      cin.clear();
      cin.ignore(10000, '\n');
      cout << "Invalid choice.\n";
      continue;
    }

    if (choice == 1) {
      int amount = 0;
      cout << "Enter order amount: ";
      if (cin >> amount && amount >= 0) {
        orders.push_back(amount);
        cout << "Added. size=" << orders.size() << ", capacity=" << orders.capacity() << "\n";
      } else {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid amount.\n";
      }
    } else if (choice == 2) {
      if (orders.empty()) {
        cout << "No orders to remove.\n";
      } else {
        orders.pop_back();
        cout << "Last order removed.\n";
      }
    } else if (choice == 3) {
      if (orders.empty()) {
        cout << "Orders list is empty.\n";
      } else {
        for (int amt : orders) {
          cout << amt << " ";
        }
        cout << "\n";
      }
    } else if (choice == 4) {
      if (orders.empty()) {
        cout << "No orders recorded yet.\n";
      } else {
        int total = 0;
        int largest = orders[0];
        for (int amt : orders) {
          total += amt;
          if (amt > largest) {
            largest = amt;
          }
        }
        cout << "Total: " << total << ", Largest: " << largest << "\n";
      }
    } else if (choice == 5) {
      cout << "Size: " << orders.size() << ", Capacity: " << orders.capacity() << "\n";
    }
  } while (choice != 0);

  return 0;
}