/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 21:05:36 by ibrouin-          #+#    #+#             */
/*   Updated: 2026/07/29 22:20:02 by ibrouin-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef FORM_H__
#define FORM_H__
#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Bureaucrat;

class   Form
{
	private:
		const	std::string	_name;
		bool	_signed;
		const int	_grade_to_sign;
		const int	_grade_to_exec;
		Form( void );
		void	check_grade(const int grade) const;
	public:
		~Form();
		Form( const std::string &name, const int &grade_to_sign, const int &grade_to_exec);
		Form( Form const &src);
		Form &operator=(Form const &rhs);
		std::string const &getName() const;
		bool const &getSigned() const;
		int const &getGradeToSign() const;
		int const &getGradeToExec() const;
		class GradeTooHighException : public std::exception
		{
		public:
			virtual const char * what() const throw()
			{
				return ("grade is too high");
			}
		};
		class GradeTooLowException : public std::exception
		{
		public:
			virtual const char * what() const throw()
			{
				return ("grade is too low");
			}
		};
		void	beSigned(const Bureaucrat &bureaucrat);
};

std::ostream & operator<<(std::ostream &o, Form const &rhs);

#endif