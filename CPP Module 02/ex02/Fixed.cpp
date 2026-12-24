/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bshbool <bshbool@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:36:42 by bshbool           #+#    #+#             */
/*   Updated: 2026/12/23 16:37:40 by bshbool          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed(void)
{
	std::cout << "Default constructor called" << std::endl;
	this->fixedPoint = 0;
}

Fixed::Fixed(int const value)
{
	std::cout << "Int constructor called" << std::endl;
	this->fixedPoint = value * (1 << this->fractionalBits);
}

Fixed::Fixed(float const value)
{
	std::cout << "Float constructor called" << std::endl;
	this->fixedPoint = static_cast<int>(
		roundf(value * (1 << this->fractionalBits)));
}

Fixed::Fixed(Fixed const &src)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
}

Fixed &Fixed::operator=(Fixed const &src)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &src)
		this->fixedPoint = src.fixedPoint;
	return (*this);
}

Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->fixedPoint);
}

void Fixed::setRawBits(int const raw)
{
	this->fixedPoint = raw;
}

float Fixed::toFloat(void) const
{
	return (static_cast<float>(this->fixedPoint)
		/ (1 << this->fractionalBits));
}

int Fixed::toInt(void) const
{
	return (this->fixedPoint / (1 << this->fractionalBits));
}

bool Fixed::operator>(Fixed const &rhs) const
{
	return (this->fixedPoint > rhs.fixedPoint);
}

bool Fixed::operator<(Fixed const &rhs) const
{
	return (this->fixedPoint < rhs.fixedPoint);
}

bool Fixed::operator>=(Fixed const &rhs) const
{
	return (this->fixedPoint >= rhs.fixedPoint);
}

bool Fixed::operator<=(Fixed const &rhs) const
{
	return (this->fixedPoint <= rhs.fixedPoint);
}

bool Fixed::operator==(Fixed const &rhs) const
{
	return (this->fixedPoint == rhs.fixedPoint);
}

bool Fixed::operator!=(Fixed const &rhs) const
{
	return (this->fixedPoint != rhs.fixedPoint);
}

Fixed Fixed::operator+(Fixed const &rhs) const
{
	Fixed result;
	result.fixedPoint = static_cast<int>(
		static_cast<long>(this->fixedPoint) + rhs.fixedPoint);
	return (result);
}

Fixed Fixed::operator-(Fixed const &rhs) const
{
	Fixed result;
	result.fixedPoint = static_cast<int>(
		static_cast<long>(this->fixedPoint) - rhs.fixedPoint);
	return (result);
}

Fixed Fixed::operator*(Fixed const &rhs) const
{
	Fixed result;
	result.fixedPoint = static_cast<int>(
		(static_cast<long>(this->fixedPoint) * rhs.fixedPoint)
		/ (1 << this->fractionalBits));
	return (result);
}

Fixed Fixed::operator/(Fixed const &rhs) const
{
	Fixed result;
	result.fixedPoint = static_cast<int>(
		(static_cast<long>(this->fixedPoint)
			* (1 << this->fractionalBits)) / rhs.fixedPoint);
	return (result);
}

Fixed &Fixed::operator++(void)
{
	this->fixedPoint++;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed old(*this);
	this->fixedPoint++;
	return (old);
}

Fixed &Fixed::operator--(void)
{
	this->fixedPoint--;
	return (*this);
}

Fixed Fixed::operator--(int)
{
	Fixed old(*this);
	this->fixedPoint--;
	return (old);
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed const &Fixed::min(Fixed const &a, Fixed const &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}

Fixed const &Fixed::max(Fixed const &a, Fixed const &b)
{
	if (a > b)
		return (a);
	return (b);
}

std::ostream &operator<<(std::ostream &out, Fixed const &fixed)
{
	out << fixed.toFloat();
	return (out);
}