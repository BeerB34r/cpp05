/* ************************************************************************** */
/*                                                                            */
/*                                                            ::::::::        */
/*   AForm.cpp                                                :+:    :+:       */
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

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("N/A"), signGrade(150), execGrade(150) {
	std::clog << "default AForm constructor called" << std::endl;
}

AForm::AForm(const std::string &name, int signGrade, int execGrade) : name(name), signGrade(signGrade), execGrade(execGrade) {
	std::clog << "AForm constructor called" << std::endl;

	if (signGrade > 150)
		throw AForm::GradeTooLowException();
	if (signGrade < 1)
		throw AForm::GradeTooHighException();
	if (execGrade > 150)
		throw AForm::GradeTooLowException();
	if (execGrade < 1)
		throw AForm::GradeTooHighException();
}

AForm::AForm(const AForm& other) : name(other.name), signGrade(other.signGrade), execGrade(other.execGrade), isSigned(other.isSigned) {
	std::clog << "copy AForm constructor called" << std::endl;

	if (signGrade > 150)
		throw AForm::GradeTooLowException();
	if (signGrade < 1)
		throw AForm::GradeTooHighException();
	if (execGrade > 150)
		throw AForm::GradeTooLowException();
	if (execGrade < 1)
		throw AForm::GradeTooHighException();
}

AForm::~AForm() {
	std::clog << "default AForm destructor called" << std::endl;
}

std::string	AForm::getName() const {
	return this->name;
}

int	AForm::getSignGrade() const {
	return this->signGrade;
}

int	AForm::getExecGrade() const {
	return this->execGrade;
}

bool	AForm::getIsSigned() const {
	return this->isSigned;
}

void	AForm::beSigned(const Bureaucrat& b) {
	if (b.getGrade() <= this->signGrade)
		isSigned = true;
	else
		throw AForm::GradeTooLowException();
}

void	AForm::execute(const Bureaucrat& executor) const {
	if (!this->isSigned)
		throw AForm::UnsignedFormException();
	if (executor.getGrade() > this->execGrade)
		throw AForm::GradeTooLowException();
	executeAction();
}

std::ostream&	operator<<(std::ostream& os, const AForm& f) {
	os << f.getName() << ", sign grade " << f.getSignGrade() << ", execution grade " << f.getExecGrade() << ", " << (f.getIsSigned() ? "is signed." : "is not signed.");
	return os;
}

AForm::UnsignedFormException::UnsignedFormException() : std::invalid_argument("Form is not signed") {}
