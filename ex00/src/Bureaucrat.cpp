/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 18:10:10 by ibrouin-          #+#    #+#             */
/*   Updated: 2026/07/29 18:13:53 by ibrouin-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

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
	std::cout << "Bureaucrat Copy constructor called" << std::endl;
	this->_grade = src._grade;
}

Bureaucrat &Bureaucrat::operator=(Bureaucrat const &rhs)
{
	std::cout << "Bureaucrat Copy assignment operator called" << std::endl;
	//this->_name = rhs._name;
	this->_grade = rhs._grade;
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
    this->_grade --;
	check_grade(*this);
}

void	Bureaucrat::decr_grade( void )
{
	this->_grade ++;
	check_grade(*this);
}

std::ostream &operator<<( std::ostream &o, Bureaucrat const &rhs )
{
    o << rhs.getName() << ", bureaucrat grade " << rhs.getGrade();
    return (o);
}