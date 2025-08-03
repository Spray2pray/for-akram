/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 17:08:58 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 17:18:24 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::~Form () {};
void Bureaucrat::signForm(Form &form)
{
    try 
    {
        form.beSigned(*this);
        std::cout << _name << " signed " << form.GetName() << std::endl;
    }
    catch (Form::GradeTooLowException &e)   
    {
        std::cout << _name << " couldn’t sign " << form.GetName() << " because the grade is too low." << std::endl;
    }
}

void Form::beSigned(Bureaucrat &other)
{
    if (other.getGrade() <= GetGradeToSign())
        _IsSigned = true;
    else
        throw Form::GradeTooLowException();
}

std::string Form::GetName(void) const
{
    return(_Name);
}

int Form::GetGradeToSign(void) const
{
    return(_GradeToSign);
}

int Form::GetGradeToExecute(void) const
{
    return(_GradeToExecute);
}

bool Form::GetIsSigned(void) const
{
    return(_IsSigned);
}

Form::Form() : _Name("Default Name"), _IsSigned(false), _GradeToSign(10), _GradeToExecute(50)
{
}

Form::Form(std::string const name, const int GradeToSign, const int GradeToExecute) : _Name(name), _GradeToSign(GradeToSign), _GradeToExecute(GradeToExecute)
{
    if (GradeToExecute < 1 || GradeToSign < 1)
        throw GradeTooHighException();
    if (GradeToExecute > 150 || GradeToSign > 150)
        throw GradeTooLowException();
}

Form::Form(const Form &other) : _Name(other._Name), _IsSigned(other._IsSigned),_GradeToSign(other._GradeToSign), _GradeToExecute(other.GetGradeToExecute())
{
}

Form &Form::operator=(const Form &other)
{
    if (this == &other)
        _IsSigned = other.GetIsSigned();
    return(*this);
}


const char *Form::GradeTooLowException::what() const throw()
{
    return ("Grade Too Low!\n");
}


const char *Form::GradeTooHighException::what() const throw()
{
    return ("Grade Too High!\n");
}

std::ostream& operator<<(std::ostream& out, const Form& b)
{
    out << "Form Name: " << b.GetName() << std::endl;
    out << "Grade To Execute: " << b.GetGradeToExecute() << std::endl;
    out << "Grade To Sign: " << b.GetGradeToSign() << std::endl;
    out << "Signed: " << b.GetIsSigned() << std::endl;
    return(out);
}
