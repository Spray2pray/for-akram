/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 17:09:10 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 17:48:22 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP
#include <iostream>
#include <stdexcept>

class Bureaucrat;

class AForm {
    private:
        std::string const _Name;
        bool _IsSigned;
        const int _GradeToSign;
        const int _GradeToExecute;

    public:
    
    AForm();
    AForm(std::string const name, const int GradeToSign, const int GradeToExecute);
    virtual ~AForm();
    AForm(const AForm &other);
    AForm &operator=(const AForm &other);
    
    void beSigned(Bureaucrat &bureaucrat);
    bool GetIsSigned(void) const;
    int GetGradeToExecute(void) const;
    std::string GetName(void) const;
    int GetGradeToSign(void) const;
    virtual void execute(Bureaucrat const & executor) const = 0;
    
    class GradeTooHighException : public std::exception {
        public:
            const char *what() const throw();
    };
    class GradeTooLowException : public std::exception {
        public:
            const char *what() const throw();
    };
    class NotSignedException : public std::exception {
        public:
            const char *what() const throw();
    };
};

std::ostream& operator<<(std::ostream& out, const AForm& b);

#endif