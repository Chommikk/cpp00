#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact {
	private:
		std::string firstname;
		std::string lastname;
		std::string nickname;
		std::string number;
		std::string secret;

	public:
		Contact() = default;

		void setFirstname(const std::string& first);
		void setLastname(const std::string& last);
		void setNickname(const std::string& nick);
		void setNumber(const std::string& newnumber);
		void setSecret(const std::string& newsecret);
		void fill(void);
		void fdisplay(void);
		void simpledisplay(void);
};
#endif
