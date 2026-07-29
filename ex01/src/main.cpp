/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibrouin- <ibrouin-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 18:09:09 by ibrouin-          #+#    #+#             */
/*   Updated: 2026/07/29 22:12:10 by ibrouin-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <stdexcept>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main(void)
{
	try{
		Bureaucrat	lol("jacques", 16);
		Form		hihi("facture", 15, 5);		
		std::cout << lol << std::endl;
		std::cout << hihi << std::endl;
		lol.signForm(hihi);
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}
}