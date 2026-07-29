/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 18:10:10 by ibrouin-          #+#    #+#             */
/*   Updated: 2026/07/29 22:30:02 by ibrouin-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

void	Bureaucrat::check_grade(Bureaucrat const &src) const
{
	if (src.getGrade() > 150)
		throw Bureaucrat::GradeTooLowException();
	if (src.getGrade() < 1)
		throw Bureaucrat::GradeTooHighException();
}

Bureaucrat::Bureaucrat( void )
{
	std::cout << "Bureaucrat constructor called" << std::endl;
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat destructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string &name, const int &grade) : _name(name)
{
	this->_grade = grade;
	check_grade(*this);
	std::cout << "Bureaucrat Constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(Bureaucrat const &src) : _name(src._name)
{
	this->_grade = src._grade;
	check_grade(*this);
	std::cout << "Bureaucrat Copy constructor called" << std::endl;
}

Bureaucrat &Bureaucrat::operator=(Bureaucrat const &rhs)
{
	//this->_name = rhs._name;
	this->_grade = rhs._grade;
	check_grade(*this);
	std::cout << "Bureaucrat Copy assignment operator called" << std::endl;
	return (*this);
}

std::string const &Bureaucrat::getName() const
{
	return (this->_name);
}

int const &Bureaucrat::getGrade() const
{
    return (this->_grade);
}

void	Bureaucrat::incr_grade( void )
{
	if (this->_grade - 1 < 1)
		throw Bureaucrat::GradeTooHighException();
	else
    	this->_grade --;
}

void	Bureaucrat::decr_grade( void )
{
	if (this->_grade + 1 > 150)
		throw Bureaucrat::GradeTooLowException();
	this->_grade ++;
}

void	Bureaucrat::signForm(Form &form) const
{
	try
	{
		form.beSigned(*this);
		std::cout << this->_name << " signed " << form.getName() << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << this->_name << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
	}
}

std::ostream &operator<<( std::ostream &o, Bureaucrat const &rhs )
{
    o << rhs.getName() << ", bureaucrat grade " << rhs.getGrade();
    return (o);
}