#include <iostream>
#include "Bank_Account.h"

int main()
{
    Bank_Account customer1;
    Bank_Account customer2("David", 123, 100.0);

    std::cout << "Name: " << customer1.get_customer_name() << std::endl;
    std::cout << "Account number: " << customer1.get_account_number() << std::endl;
    std::cout << "Balance: " << customer1.get_balance() << std::endl;

    std::cout << "Name: " << customer2.get_customer_name() << std::endl;
    std::cout << "Account number: " << customer2.get_account_number() << std::endl;
    std::cout << "Balance: " << customer2.get_balance() << std::endl;

    customer2.set_balance(200.0);

    std::cout << "New Balance: " << customer2.get_balance() << std::endl;

    return 0;
}
