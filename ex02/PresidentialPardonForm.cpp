/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 18:11:23 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 18:15:08 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"
PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5) 
{
    _target = "Default Target";
}

PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm", 25, 5) 
{
    _target = target;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other) 
{
    *this = other;
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other) 
{
    if (this != &other) 
    {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm() {}

std::string PresidentialPardonForm::getTarget() const 
{
    return _target;
}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const 
{
    if (!GetIsSigned())
        throw AForm::NotSignedException();
    if (executor.getGrade() > GetGradeToExecute())
        throw AForm::GradeTooLowException();
    std::cout << _target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}

std::ostream& operator<<(std::ostream& out, const PresidentialPardonForm& form)
{
    out << "PresidentialPardonForm: " << form.getTarget() 
        << ", IsSigned: " << (form.GetIsSigned() ? "Yes" : "No") 
        << ", GradeToSign: " << form.GetGradeToSign() 
        << ", GradeToExecute: " << form.GetGradeToExecute();
    return out;
}