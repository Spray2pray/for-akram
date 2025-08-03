/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 17:08:58 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 17:08:57 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::~AForm() {}

void AForm::beSigned(Bureaucrat &other)
{
    if (other.getGrade() <= GetGradeToSign())
        _IsSigned = true;
    else
        throw AForm::GradeTooLowException();
}

std::string AForm::GetName(void) const
{
    return(_Name);
}

int AForm::GetGradeToSign(void) const
{
    return(_GradeToSign);
}

int AForm::GetGradeToExecute(void) const
{
    return(_GradeToExecute);
}

bool AForm::GetIsSigned(void) const
{
    return(_IsSigned);
}

AForm::AForm() : _Name("Default Name"), _IsSigned(false), _GradeToSign(10), _GradeToExecute(50)
{
}

AForm::AForm(std::string const name, const int GradeToSign, const int GradeToExecute) 
    : _Name(name), _IsSigned(false), _GradeToSign(GradeToSign), _GradeToExecute(GradeToExecute)
{
    if (GradeToExecute < 1 || GradeToSign < 1)
        throw GradeTooHighException();
    if (GradeToExecute > 150 || GradeToSign > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other) 
    : _Name(other._Name), _IsSigned(other._IsSigned), _GradeToSign(other._GradeToSign), _GradeToExecute(other.GetGradeToExecute())
{
}

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
        _IsSigned = other.GetIsSigned();
    return(*this);
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return ("Grade Too Low!\n");
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return ("Grade Too High!\n");
}

const char *AForm::NotSignedException::what() const throw()
{
    return ("Form is not signed!\n");
}

std::ostream& operator<<(std::ostream& out, const AForm& b)
{
    out << "AForm Name: " << b.GetName() << std::endl;
    out << "Grade To Execute: " << b.GetGradeToExecute() << std::endl;
    out << "Grade To Sign: " << b.GetGradeToSign() << std::endl;
    out << "Signed: " << b.GetIsSigned() << std::endl;
    return(out);
}
