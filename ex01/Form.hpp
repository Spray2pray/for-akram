/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 17:09:10 by mbamatra          #+#    #+#             */
/*   Updated: 2025/04/27 03:57:26 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP
#include <iostream>
#include <stdexcept>

class Bureaucrat;

class Form {
    private:
        std::string const _Name;
        bool _IsSigned;
        const int _GradeToSign;
        const int _GradeToExecute;
    public:
        class GradeTooHighException : public std::exception {
            const char *what() const throw();
        };
        class GradeTooLowException : public std::exception {
            const char *what() const throw();
        };
        void beSigned(Bureaucrat &status);
        Form();
        Form(std::string const name, const int GradeToSign, const int GradeToExecute);
        ~Form();
        Form(const Form &other);
        Form &operator=(const Form &other);
        bool GetIsSigned(void) const;
        int GetGradeToExecute(void) const;
        std::string GetName(void) const;
        int GetGradeToSign(void) const;
};

std::ostream& operator<<(std::ostream& out, const Form& b);

#endif