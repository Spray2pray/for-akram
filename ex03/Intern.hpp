/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 18:26:58 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 18:32:27 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP
#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"

class Intern 
{
    public:
        Intern();
        Intern(const Intern &other);
        Intern &operator=(const Intern &other);
        ~Intern();

        AForm *makeForm(std::string formName, std::string target) const;

    private:
        AForm* createShrubberyForm(std::string target) const;
        AForm* createRobotomyForm(std::string target) const;
        AForm* createPresidentialForm(std::string target) const;
        class UnknownFormException : public std::exception 
        {
            public:
                const char *what() const throw();
        };
};

std::ostream& operator<<(std::ostream& out, const Intern& intern);

#endif