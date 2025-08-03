/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 17:53:34 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 18:02:48 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45)
{
    _target = "Default Target";
}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm", 72, 45)
{
    _target = target;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other)
{
    *this = other;
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {}

std::string RobotomyRequestForm::getTarget() const
{
    return _target;
}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
    if (!GetIsSigned())
        throw AForm::NotSignedException();
    if (executor.getGrade() > GetGradeToExecute())
        throw AForm::GradeTooLowException();
    std::cout << "* DRILLING NOISES * Bzzzzzz... Drrrrr..." << std::endl;
    std::srand(std::time(NULL));
    if (std::rand() % 2 == 0) 
        std::cout << _target << " has been robotomized successfully!" << std::endl;
    else
        std::cout << "Robotomy failed for " << _target << "!" << std::endl;
}

std::ostream& operator<<(std::ostream& out, const RobotomyRequestForm& form)
{
    out << "RobotomyRequestForm: " << form.getTarget() 
        << ", IsSigned: " << (form.GetIsSigned() ? "Yes" : "No") 
        << ", GradeToSign: " << form.GetGradeToSign() 
        << ", GradeToExecute: " << form.GetGradeToExecute();
    return out;
}