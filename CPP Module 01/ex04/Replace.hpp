#ifndef __REPLACE__
# define __REPLACE__

# include <iostream>
# include <fstream>
# include <string>
#include <iterator>

class Replace
{
	private:
		std::string filename;
		std::string s1;
		std::string s2;

	public:
		Replace(std::string filename, std::string s1, std::string s2);
		void replaceFile(void);
};

#endif