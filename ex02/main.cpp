/* ************************************************************************** */
/*                                                                            */
/*                                                            ::::::::        */
/*   main.cpp                                                :+:    :+:       */
/*                                                          +:+               */
/*   By: mde-beer <mde-beer@student.codam.nl>              +#+                */
/*                                                        +#+                 */
/*   Created: 2025/11/25 15:04:28 by mde-beer            #+#    #+#           */
/*   Updated: 2025/11/25 15:05:07 by mde-beer            ########   odam.nl   */
/*                                                                            */
/*   —————No norm compliance?——————                                           */
/*   ⠀⣞⢽⢪⢣⢣⢣⢫⡺⡵⣝⡮⣗⢷⢽⢽⢽⣮⡷⡽⣜⣜⢮⢺⣜⢷⢽⢝⡽⣝                                           */
/*   ⠸⡸⠜⠕⠕⠁⢁⢇⢏⢽⢺⣪⡳⡝⣎⣏⢯⢞⡿⣟⣷⣳⢯⡷⣽⢽⢯⣳⣫⠇                                           */
/*   ⠀⠀⢀⢀⢄⢬⢪⡪⡎⣆⡈⠚⠜⠕⠇⠗⠝⢕⢯⢫⣞⣯⣿⣻⡽⣏⢗⣗⠏⠀                                           */
/*   ⠀⠪⡪⡪⣪⢪⢺⢸⢢⢓⢆⢤⢀⠀⠀⠀⠀⠈⢊⢞⡾⣿⡯⣏⢮⠷⠁⠀⠀⠀                                           */
/*   ⠀⠀⠀⠈⠊⠆⡃⠕⢕⢇⢇⢇⢇⢇⢏⢎⢎⢆⢄⠀⢑⣽⣿⢝⠲⠉⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⠀⡿⠂⠠⠀⡇⢇⠕⢈⣀⠀⠁⠡⠣⡣⡫⣂⣿⠯⢪⠰⠂⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⡦⡙⡂⢀⢤⢣⠣⡈⣾⡃⠠⠄⠀⡄⢱⣌⣶⢏⢊⠂⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⢝⡲⣜⡮⡏⢎⢌⢂⠙⠢⠐⢀⢘⢵⣽⣿⡿⠁⠁⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⠨⣺⡺⡕⡕⡱⡑⡆⡕⡅⡕⡜⡼⢽⡻⠏⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⣼⣳⣫⣾⣵⣗⡵⡱⡡⢣⢑⢕⢜⢕⡝⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⣴⣿⣾⣿⣿⣿⡿⡽⡑⢌⠪⡢⡣⣣⡟⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⡟⡾⣿⢿⢿⢵⣽⣾⣼⣘⢸⢸⣞⡟⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ⠀⠀⠀⠀⠁⠇⠡⠩⡫⢿⣝⡻⡮⣒⢽⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀                                           */
/*   ——————————————————————————————                                           */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include <iostream>

int	main() {
	Bureaucrat	weak("Jimmy Skinny-Arms", 150);
	Bureaucrat	strong("Tim Tree-Trunk", 1);

	std::cout << "Shrubbery creation tests" << std::endl;
	{
		ShrubberyCreationForm	actualForm("Backyard");
		AForm&					form = actualForm;

		std::cout << "weak try to execute unsigned form" << std::endl;
		try {
			weak.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		std::cout << "strong try to execute unsigned form" << std::endl;
		try {
			strong.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		strong.signForm(form);
		std::cout << "weak execute signed form" << std::endl;
		try {
			weak.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		strong.executeForm(form);
	}
	std::cout << "Robotomy request tests" << std::endl;
	{
		RobotomyRequestForm	actualForm("Johnny Appleseed");
		AForm&				form = actualForm;

		std::cout << "weak try to execute unsigned form" << std::endl;
		try {
			weak.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		std::cout << "strong try to execute unsigned form" << std::endl;
		try {
			strong.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		strong.signForm(form);
		std::cout << "weak execute signed form" << std::endl;
		try {
			weak.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		strong.executeForm(form);
		strong.executeForm(form);
		strong.executeForm(form);
		strong.executeForm(form);
		strong.executeForm(form);
	}
	std::cout << "Presidential pardon tests" << std::endl;
	{
		PresidentialPardonForm	actualForm("Joe");
		AForm&					form = actualForm;

		std::cout << "weak try to execute unsigned form" << std::endl;
		try {
			weak.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		std::cout << "strong try to execute unsigned form" << std::endl;
		try {
			strong.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		strong.signForm(form);
		std::cout << "weak execute signed form" << std::endl;
		try {
			weak.executeForm(form);
		}
		catch (std::exception &e) { std::cout << e.what() << std::endl; }
		strong.executeForm(form);
	}
}
