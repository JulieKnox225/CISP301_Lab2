//Project:     restaurant_bill.cpp
//Author:      Julie Knox
//Due Date:    09/16/25
//Description: A program that calculates the surcharge, tax, and grand
//             total of a user provided subtotal and then neatly displays
//             it all to the user

#include <iostream>
#include <iomanip>

// Promises
void input_data(double &subtotal);
void perform_calculations(double subtotal, double &surchage, double &tax,
                          double &grand_total);
void output_results(double subtotal, double surcharge, double tax,
                    double grand_total);

int main()
{
    double subtotal, surcharge, tax, grand_total;
    
    input_data(subtotal);
    perform_calculations(subtotal, surcharge, tax, grand_total);
    output_results(subtotal, surcharge, tax, grand_total);
    
    return 0;
}

// Requests real number subtotal from user.
void input_data(double &subtotal)
{
    std::cout << "Enter subtotal: $";
    std::cin >> subtotal;
    std::cout << std::endl;
}

// Calculates the surcharge, tax, and grand total from the user provided
// subtotal.
void perform_calculations(double subtotal, double &surcharge, double &tax,
                          double &grand_total)
{
    surcharge = subtotal * 0.05;           //5% of subtotal
    tax = (subtotal + surcharge) * 0.0875; //8.75% of subtotal + surcharge
    grand_total = subtotal + surcharge + tax;
}

// Neatly outputs the user provided subtotal as well as the calculated
// totals for the surcharge, tax, and grand total
void output_results(double subtotal, double surcharge, double tax,
                    double grand_total)
{
    
    std::cout << std::fixed << std::setprecision(2);
   
    std::cout << "Subtotal" << std::setw(23) << "$"
              << std::setw(6) << subtotal
              << std::endl;
    std::cout << "Living Wage Surcharge (5.00%) $"
              << std::setw(6)  << surcharge
              << std::endl;
    std::cout << "Tax (8.75%)" << std::setw(20) << "$"
              << std::setw(6) << tax
              << std::endl;
    std::cout << "Total" << std::setw(26) << "$"
              << std::setw(6) << grand_total
              << std::endl << std::endl;
}
