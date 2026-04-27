#include <iostream>
#include <string>
#include <vector>
#include <map>

// ECommerceSystem Class
class ECommerceSystem {
private:
    std::map<std::string, int> inventory;

public:
    // Constructor
    ECommerceSystem() {}

    // Adds quantity to the specified item in the inventory
    void restock(std::string item, int quantity) {
        // TODO: Implement restock logic (Task 0)
        
    }

    // Processes an order by deducting 1 from the stock for each item in the vector
    void processOrder(std::vector<std::string> orderItems) {
        // TODO: Implement processOrder logic (Task 0)
        // Note: You will add exception handling here later (Task 2)
        
    }

    // Simulates a heavy workload for profiling
    void generateYearlyReport() {
        // TODO: Implement an intentionally heavy, nested loop here (Task 0)
        // Example: A loop running millions of times doing basic arithmetic.
        // Note: You will profile and optimize this later (Task 3)
        
    }
};

int main() {
    // TODO: Initial Setup (Task 0)
    // 1. Create an ECommerceSystem object
    // 2. Restock a few items
    // 3. Process an order
    // 4. Call generateYearlyReport()
    
    std::cout << "E-Commerce System started." << std::endl;

    return 0;
}