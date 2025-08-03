/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbamatra <mbamatra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 17:13:52 by mbamatra          #+#    #+#             */
/*   Updated: 2025/08/03 17:36:20 by mbamatra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137)
{
    _target = "Default Target";
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137)
{
    _target = target;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other)
{
    *this = other;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
    if (!GetIsSigned())
        throw AForm::NotSignedException();
    if (executor.getGrade() > GetGradeToExecute())
        throw AForm::GradeTooLowException();

    std::ofstream ofs((_target + "_shrubbery").c_str());
    if (!ofs.is_open())
        throw std::runtime_error("Failed to open file for writing");

    ofs << "      /\\\n";
    ofs << "     /\\*\\\n";
    ofs << "    /\\O\\*\\\n";
    ofs << "   /*/\\/\\/\\\n";
    ofs << "  /\\O\\/\\*\\/\\\n";
    ofs << " /\\*\\/\\*\\/\\/\\\n";
    ofs << "/\\O\\/\\/*\\/O/\\\n";
    ofs << "      ||\n";
    ofs << "      ||\n";
    ofs << "      ||\n";
    ofs.close();
    
    std::cout << "Created " << _target << "_shrubbery with ASCII trees" << std::endl;
}

std::string ShrubberyCreationForm::getTarget() const
{
    return _target;
}

std::ostream& operator<<(std::ostream& out, const ShrubberyCreationForm& form)
{
    out << "ShrubberyCreationForm: " << form.GetName() 
        << ", IsSigned: " << (form.GetIsSigned() ? "Yes" : "No") 
        << ", GradeToSign: " << form.GetGradeToSign() 
        << ", GradeToExecute: " << form.GetGradeToExecute()
        << ", Target: " << form.getTarget();
    return out;
}