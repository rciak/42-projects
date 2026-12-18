/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:02:52 by reciak            #+#    #+#             */
/*   Updated: 2026/12/18 09:40:13 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

using std::string;

typedef struct s_name
{
	string	first;
	string	last;
	string	nick;
}	t_name;

class Contact
{
	private:
		t_name	name;
		string	phone;
		string	secret;

	public:
		void	set_name(const string &first,
							const string &last,
							const string &nick);
		void	set_phone(const string &phone);
		void	set_secret(const string &secret);
		t_name	get_name();
		string	get_phone();
		string	get_secret();
};

#endif
