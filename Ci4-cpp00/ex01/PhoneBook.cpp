/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:02 by reciak            #+#    #+#             */
/*   Updated: 2026/12/18 20:22:29 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"
# include <iostream>

using std::cout;
using std::endl;
using std::size_t;

PhoneBook::PhoneBook(): _i_next(0), _occupied(0) {}

void PhoneBook::add(const Contact &cn)
{
	this->_contacts[_i_next].setName(cn.getName());
	this->_contacts[_i_next].setPhone(cn.getPhone());
	this->_contacts[_i_next].setSecret(cn.getSecret());

	this->_i_next += 1;
	this->_i_next %= _max_contacts;
	if (this->_occupied < _max_contacts)
		this->_occupied++;
}

void PhoneBook::search()
{
	cout << " index    first name  last name  nickname\n\n";
	for (size_t i = 0; i < this->_occupied; i++)
		this->_contacts[i].print();
}
