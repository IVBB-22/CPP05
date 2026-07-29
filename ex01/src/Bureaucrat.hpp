/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 18:10:05 by ibrouin-          #+#    #+#             */
/*   Updated: 2026/07/29 22:10:50 by ibrouin-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef BUREAUCRAT_H__
#define BUREAUCRAT_H__
#include <string>
#include <stdexcept>
#include "Form.hpp"

class Form;

class Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;
		Bureaucrat( void );
		void	check_grade(Bureaucrat const &src) const;
	public:
		~Bureaucrat();
		Bureaucrat( const std::string &name, const int &grade);
		Bureaucrat( Bureaucrat const &src);
		Bureaucrat &operator=(Bureaucrat const &rhs);
		std::string const &getName() const;
		int const &getGrade() const;
		void	incr_grade( void );
		void	decr_grade( void );
		class GradeTooHighException : public std::exception
		{
		public:
			virtual const char * what() const throw()
			{
				return ("grade under 1");
			}
		};
		class GradeTooLowException : public std::exception
		{
		public:
			virtual const char * what() const throw()
			{
				return ("grade over 150");
			}
		};
		void	signForm(Form &form) const;
};

std::ostream & operator<<(std::ostream &o, Bureaucrat const &rhs);

#endif