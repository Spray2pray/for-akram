/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 18:09:01 by mbamatra          #+#    #+#             */
/*   Updated: 2025/04/26 17:05:10 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP
#include <iostream>
#include <stdexcept>

class Bureaucrat {
    
    private:
        std::string _name;
        int _grade;

    public:

        class GradeTooHighException : public std::exception {
            public:
                const char *what () const throw();
        };

        class GradeTooLowException : public std::exception {
            public:
                const char *what () const throw();
        };


        std::string getName() const;
        int         getGrade() const;
        void incrementGrade();
        void decrementGrade();
        Bureaucrat();
        Bureaucrat(std::string name, int grade);
        ~Bureaucrat();
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat &operator=(const Bureaucrat &other);
    };
    
std::ostream& operator<<(std::ostream& out, const Bureaucrat& b);

#endif