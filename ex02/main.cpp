/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 00:22:15 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 18:18:37 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try
    {
        // Create bureaucrats with different grades
        Bureaucrat boss("Boss", 5);          // High-ranking (can sign and execute all forms)
        Bureaucrat secretary("Secretary", 45); // Mid-ranking (can sign many forms but execute fewer)
        Bureaucrat intern("Intern", 140);     // Low-ranking (can only sign basic forms)
        
        // Create the three different form types
        ShrubberyCreationForm garden("Garden");
        RobotomyRequestForm robot("Bender");
        PresidentialPardonForm pardon("Arthur Dent");
        
        // Display initial form states
        std::cout << "\n--- Initial Form States ---" << std::endl;
        std::cout << garden << std::endl;
        std::cout << robot << std::endl;
        std::cout << pardon << std::endl;
        
        // Signing attempts
        std::cout << "\n--- Signing Attempts ---" << std::endl;
        intern.signForm(garden);  // Should succeed (grade 140 vs required 145)
        intern.signForm(robot);   // Should fail (grade 140 vs required 72)
        secretary.signForm(robot); // Should succeed (grade 45 vs required 72)
        boss.signForm(pardon);    // Should succeed (grade 5 vs required 25)
        
        // Execution attempts
        std::cout << "\n--- Execution Attempts ---" << std::endl;
        intern.executeForm(garden);   // Should fail (grade 140 vs required 137)
        secretary.executeForm(garden); // Should succeed (grade 45 vs required 137)
        secretary.executeForm(robot);  // Should succeed (grade 45 vs required 45)
        secretary.executeForm(pardon); // Should fail (grade 45 vs required 5)
        boss.executeForm(pardon);      // Should succeed (grade 5 vs required 5)
    }
    catch (const std::exception &e)
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}

