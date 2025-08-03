/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 00:22:15 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 16:38:14 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    try 
    {
        Bureaucrat boss("Boss", 5);
        Bureaucrat intern("Intern", 140);
        
        Form contract("Contract", 20, 50);
        std::cout << contract << std::endl;
        intern.signForm(contract);
        boss.signForm(contract);
        std::cout << contract << std::endl;
    } 
    catch (const std::exception &e) 
    {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}