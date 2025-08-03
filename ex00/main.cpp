/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 00:22:15 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 16:10:22 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
int main()
{
	try
	{
		Bureaucrat a("mohmed", 4);
		a.incrementGrade();
		std::cout << a << std::endl;
		a.incrementGrade();
		std::cout << a << std::endl;
		a.incrementGrade();
		std::cout << a << std::endl;
		a.incrementGrade();
		std::cout << a << std::endl;
		std::cout << "didnt reach here" << std::endl;
		a.incrementGrade();
		std::cout << a << std::endl;
	}
	catch (std::exception &asd)
	{
		std::cout << asd.what() << std::endl;
	}
	
}