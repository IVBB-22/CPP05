/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 18:10:05 by ibrouin-          #+#    #+#             */
/*   Updated: 2026/07/29 12:54:44 by ibrouin-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef BUREAUCRAT_H__
#define BUREAUCRAT_H__
#include <string>
#include <stdexcept>

class Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;
		Bureaucrat( void );
	public:
		~Bureaucrat();
		Bureaucrat( const std::string &name, const int &grade);
		Bureaucrat( Bureaucrat const &src);
		Bureaucrat &operator=(Bureaucrat const &rhs);
		std::string const &getName() const;
		int const &getGrade() const;
		void	incr_grade( void );
		void	decr_grade( void );
		class GradeTooHighException
		{
		public:
			virtual const char * what() const throw()
			{
				return ("grade over 150");
			}
		};
		class GradeToolowException
		{
		public:
			virtual const char * what() const throw()
			{
				return ("grade under 1");
			}
		};
};

std::ostream & operator<<(std::ostream &o, Bureaucrat const &rhs);

#endif