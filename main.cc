#include <iomanip>
#include <iostream>

int main() {
  // TODO: Create a program that computes the restaurant bill.
  float meal_cost;
  float tip_percentage;
  const float tax_percentage = 0.075;
  float tax;
  float tip;
  float total;

  std::cout << "Please input meal cost: ";
  std::cin >> meal_cost;
  std::cout << "Please input tip percentage: ";
  std::cin >> tip_percentage;
  tip_percentage = tip_percentage / 100;
  tax = meal_cost * tax_percentage;
  tip = meal_cost * tip_percentage;
  total = meal_cost + tax + tip;

  std::cout << "\nRestaurant Bill\n"
            << "===================="
            << "\nSubtotal: $" << meal_cost << "\n"
            << "Taxes: $" << std::fixed << std::setprecision(2) << tax << "\n"
            << "Tip: $" << tip << "\n====================\n"
            << "Total: $" << std::fixed << std::setprecision(2) << total
            << "\n";

  return 0;
}
