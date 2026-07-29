/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 21:09:04 by ibrouin-          #+#    #+#             */
/*   Updated: 2026/07/29 22:07:12 by ibrouin-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include "Form.hpp"

void	Form::check_grade(const int grade) const
{
	if (grade > 150)
		throw Form::GradeTooLowException();
	if (grade < 1)
		throw Form::GradeTooHighException();
}

Form::Form( void ): _name("default") , _grade_to_sign(1) , _grade_to_exec(1)
{
	std::cout << "Form constructor called" << std::endl;
}

Form::~Form()
{
	std::cout << "Form destructor called" << std::endl;
}

Form::Form( const std::string &name, const int &grade_to_sign, const int &grade_to_exec) : _name(name) , _grade_to_sign(grade_to_sign) , _grade_to_exec(grade_to_exec)
{
	
	this->_signed = 0;
	check_grade(this->_grade_to_exec);
	check_grade(this->_grade_to_sign);
	std::cout << "Form Constructor called" << std::endl;
}

Form::Form(Form const &src) : _name(src._name) , _grade_to_sign(src._grade_to_sign) , _grade_to_exec(src._grade_to_exec)
{
	this->_signed = src._signed;
	check_grade(this->_grade_to_exec);
	check_grade(this->_grade_to_sign);
	std::cout << "Form Copy constructor called" << std::endl;
}

Form &Form::operator=(Form const &rhs)
{
	this->_signed = rhs._signed;
	check_grade(this->_grade_to_exec);
	check_grade(this->_grade_to_sign);
	std::cout << "Form Copy assignment operator called" << std::endl;
	return (*this);
}

std::string const &Form::getName() const
{
	return (this->_name);
}

bool const &Form::getSigned() const
{
	return (this->_signed);
}

int const &Form::getGradeToSign() const
{
	return (this->_grade_to_sign);
}

int const &Form::getGradeToExec() const
{
	return (this->_grade_to_exec);
}

void	Form::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() <= this->_grade_to_sign)
	{
		this->_signed = 1;
	}
	else
	{
		throw Form::GradeTooLowException();
	}
}

std::ostream &operator<<( std::ostream &o, Form const &rhs )
{
	o << rhs.getName() << " Form ";
	if (rhs.getSigned() == 0)
		o << "is not signed. ";
	else
		o << "is signed. ";
	o << "His grade to signed is " << rhs.getGradeToSign() << " and his grade to execute is " << rhs.getGradeToExec();
	return (o);
}