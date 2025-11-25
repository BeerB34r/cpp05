/* ************************************************************************** */
/*                                                                            */
/*                                                            ::::::::        */
/*   Form.cpp                                                :+:    :+:       */
/*                                                          +:+               */
/*   By: mde-beer <mde-beer@student.codam.nl>              +#+                */
/*                                                        +#+                 */
/*   Created: 2025/11/25 12:07:16 by mde-beer            #+#    #+#           */
/*   Updated: 2025/11/25 12:37:48 by mde-beer            ########   odam.nl   */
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

#include <iostream>

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : name("N/A"), signGrade(150), execGrade(150) {
	std::clog << "default Form constructor called" << std::endl;
}

Form::Form(const std::string &name, int signGrade, int execGrade) : name(name), signGrade(signGrade), execGrade(execGrade) {
	std::clog << "Form constructor called" << std::endl;

	if (signGrade > 150)
		throw Form::GradeTooLowException();
	if (signGrade < 1)
		throw Form::GradeTooHighException();
	if (execGrade > 150)
		throw Form::GradeTooLowException();
	if (execGrade < 1)
		throw Form::GradeTooHighException();
}

Form::Form(const Form& other) : name(other.name), signGrade(other.signGrade), execGrade(other.execGrade), isSigned(other.isSigned) {
	std::clog << "copy Form constructor called" << std::endl;

	if (signGrade > 150)
		throw Form::GradeTooLowException();
	if (signGrade < 1)
		throw Form::GradeTooHighException();
	if (execGrade > 150)
		throw Form::GradeTooLowException();
	if (execGrade < 1)
		throw Form::GradeTooHighException();
}

Form::~Form() {
	std::clog << "default Form destructor called" << std::endl;
}

std::string	Form::getName() const {
	return this->name;
}

int	Form::getSignGrade() const {
	return this->signGrade;
}

int	Form::getExecGrade() const {
	return this->execGrade;
}

bool	Form::getIsSigned() const {
	return this->isSigned;
}

void	Form::beSigned(const Bureaucrat& b) {
	if (b.getGrade() <= this->signGrade)
		isSigned = true;
	else
		throw Form::GradeTooLowException();
}

std::ostream&	operator<<(std::ostream& os, const Form& f) {
	os << f.getName() << ", sign grade " << f.getSignGrade() << ", execution grade " << f.getExecGrade() << ", " << (f.getIsSigned() ? "is signed." : "is not signed.");
	return os;
}
