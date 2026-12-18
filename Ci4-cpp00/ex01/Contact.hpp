/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:02:52 by reciak            #+#    #+#             */
/*   Updated: 2026/12/18 19:56:56 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact
{
	public:
		struct Name
		{
			std::string	first;
			std::string	last;
			std::string	nick;
		};

	private:
		Name						_name;
		std::string					_phone;
		std::string					_secret;

	public:
		const Name&					getName() const;
		const std::string&			getPhone() const;
		const std::string&			getSecret() const;
		void						setName(const Name name);
		void						setPhone(const std::string& phone);
		void						setSecret(const std::string& secret);
		void						print() const;
};

#endif
