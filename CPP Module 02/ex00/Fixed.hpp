#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed
{
	private:
		int			fixedPoint;
		static const int	fractionalBits = 8;

	public:
		Fixed(void);
		Fixed(Fixed const &src);
		Fixed &operator=(Fixed const &src);
		~Fixed(void);

		int getRawBits(void) const;
		void setRawBits(int const raw);
};

#endif
