
#ifndef ITER_HPP
# define ITER_HPP

#include <cstdlib>
#include <iostream>

template <typename T, size_t N>
void	iter(T (&address)[N], size_t size, void (*function) (T const&))
{
	if (N < size)
		return (std::cerr << "Invalid size" << std::endl, void());
	for (size_t	i = 0; i < size; i++)
		function(address[i]);
}

/*
	Passing Array by Reference:

		* By using a reference to an array (&array), you avoid copying the array.
		  instead, as the name suggests, a direct reference is made to the original 
		  array.
		* This is efficient because no additional memory is used for copying, and 
		  of course changes to the array inside the function reflect in the original
		  array (if applicable) but additionaly, its size can be retained within the
		  function as opposed to using pointers (where the array decays and loses
		  its sense of size)
	
	Compile-Time Size:

		* When a function is called with an array (if passed by reference), the compiler
		  will automatically capture the size of the array (N in this case) at compile
		  time.
		* This means N is a constant known to the compiler, which allows the compiler to 
		  perform checks and optimizations based on the array's size.
		
	Benefits of Compile-Time Size Capture:

		* Safety: The function knows the exact size of the array, which allows it to check 
		  if the provided length is valid. This prevents out-of-bounds access.
		* No Extra Parameters: There's no need for the caller to provide the array size 
		  explicitly, reducing the risk of mismatched sizes.
		* Optimzations: The compiler can generate more efficient code because it knows the 
		  array size.
*/

/*
	ANOTHER WAY TO DO THIS IS TO DO:

		template <typename T, size_t N, typename F>
		void	iter(T (&address)[N], size_t size, F function)
		{
			if (N < size)
				return (std::cerr << "Invalid size" << std::endl, void());
			for (size_t	i = 0; i < size; i++)
				function(address[i]);
		}

	This iter function will work with any regular function as long as the 
	function's parameter type matches the type of the elements in the array 
	T. So if address is the address of a T array, then address[i] will obviously 
	be of type T. So, the compiler automatically infers that the F function is 
	of prototype [return_type (*function) (T)].

	The return type of the function passed to iter can be anything because 
	your iter function doesn't do anything with the return value of the passed 
	function. So, I can send as a parameter to F function something like:
		-- T (*function) (T)
		-- int	(*function) (T)
		-- std::string (*function) (T)
	Anything would work

	BUT THIS WAY HAD AN ISSUE WITH THE PRINT FUNCTION FROM EX01.CPP 
	THAT THEY PROVIDE : 

		template<typename T>
		void	print(T const& x) { std::cout << x << std::endl; return; }

	THAT'S WHY I OPTED NOT TO GO FOR IT

	THIS VERSION OF iter IS NOT COMPATIBLE WITH THE print FUNCTION BECAUSE 
	THE print FUNCTION THAT THEY PROVIDE IS ALSO A TEMPLATE FUNCTION, AND 
	IT WOULD ONLY WORK IF WE DID:

		iter( tab, 5, print<int> );
		iter( tab2, 5, print<int> );

	BUT SUBJECT PDF ASKS FOR:
		iter( tab, 5, print );
		iter( tab2, 5, print );
	)

	The reason that: 
		iter( tab, 5, print );
		iter( tab2, 5, print );

	works with the previous prototype is because the prototype 
	of the iter function to accept a specific type of function pointer: 
	void (*function)(T const&). This removes the need for template argument 
	deduction for F. So, there, the T from the function parameter is tied to 
	to the T in the whole prototype

		template <typename T, size_t N>
		void	iter(T (&address)[N], size_t size, void (*function) (T const&))

	So T in [void (*function) (T const&)] has to match T of [T (&address)[N]].

	So, if we just say:
		iter( tab, 5, print );
		iter( tab2, 5, print );
	Then the compiler would know that you're trying to call print on an int because
	tab is an int array and tab os related to print via T in the whole prototype:
		template <typename T, size_t N>
		void	iter(T (&address)[N], size_t size, void (*function) (T const&))
	
	Otherwise, if I don't specify what type print is being called on, the compiler 
	can never know what data type to substitute with the template T unless we explicitly 
	say it like this:
		iter( tab, 5, print<int> );
		iter( tab2, 5, print<int> );

	So in other words (the words of ChatGPT) :
		This version: When you have the F template parameter for the function type, 
			the compiler has to deduce the exact type of F based on the function you 
			were passing. This failed when you passed a templated function like print 
			because the compiler couldn't infer which instantiation of print to use.
	
		Previous version: By specifying void (*function)(T const&), you've explicitly 
			told the compiler that the third argument must be a pointer to a function 
			that takes a T const& and returns void. This is a concrete function pointer 
			type and not a template, so the compiler can handle it easily. So basically, 
			when you pass print to iter with the previous version, the compiler automatically 
			generates the correct instantiation of print based on the array element type T. 
			Since the function pointer signature matches print's signature (void print(T const&)), 
			the compiler can directly resolve the correct function to pass.


	Back to this version now, just a bit more side info:
*/

#endif