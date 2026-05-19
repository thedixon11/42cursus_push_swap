_This project has been created as part of the 42 curriculum by jvasconc._

# Description

## Goal
The goal of this project is to be able to write a sorting algorithm with defined restrictions.
If some algorithms look easy to understand, it a more complicated task to code it, especially with restrictions.

## Restrictions
The following rules have to be respected for this project :

- 2 stacks to do all the operations (stack a, stack b);
- every input numbers starts, in order they were gived, in stack a;
- numbers have to be sorted in stack a;
- stack b is empty at begin and at end of operations;
- only different numbers are allowed as input;
- if you input numbers already sorted, it should do nothing;
- the following operations are allowed :

	- sa (swap a): Swap the first 2 elements at the top of stack a.
		Do nothing if there is only one element or none.

	- sb (swap b): Swap the first 2 elements at the top of stack b.
		Do nothing if there is only one element or none.

	- ss : sa and sb at the same time.

	- pa (push a): Take the first element at the top of b and put it at the top of a.
		Do nothing if b is empty.

	- pb (push b): Take the first element at the top of a and put it at the top of b.
		Do nothing if a is empty.

	- ra (rotate a): Shift up all elements of stack a by 1.
		The first element becomes the last one.

	- rb (rotate b): Shift up all elements of stack b by 1.
		The first element becomes the last one.

	- rr : ra and rb at the same time.

	- rra (reverse rotate a): Shift down all elements of stack a by 1.
		The last element becomes the first one.

	- rrb (reverse rotate b): Shift down all elements of stack b by 1.
		The last element becomes the first one.

	- rrr : rra and rrb at the same time.	

- these are the maximum operations allowed to do :
	FOR 100% VALIDATION
	- Sort 100 random numbers in fewer than 700 operations.
	- Sort 500 random numbers in no more than 5500 operations.

	FOR MINIMUM VALIDATION
	- 100 numbers in under 1100 operations and 500 numbers in under
	8500 operations
	- 100 numbers in under 700 operations and 500 numbers in under
	11500 operations
	- 100 numbers in under 1300 operations and 500 numbers in under
	5500 operations
	- ...
- all the usual restrictions are in application for this project (no leaks, norminette, ...)

# Instructions

## Installation & utilization
To use the program, you have to :

	1) go to the top directory
	2) open terminal, and use command make, to compile the program
	3) test it !

## How to test it and what are the error cases

To use correctly this program, there is two ways :

	1) you input two or more arguments (every arguments = 1 number)

	./push_swap num1 num2 num3

	example:

	./push_swap 46 -12 123
	./push_swap "46" 12 45 "789"

	2) you input one big string with all numbers separated with space

	./push_swap "num 1 num2 num3"

	example:

	./push_swap "46 -12 123"

Error cases

	1) more than one '+' or '-' per number;
	2) if there is two same numbers
	3) if a number is lower than INT_MIN or bigger than INT_MAX;
	4) if there is no arguments;
	5) if you don't respect the input rules mentioned upper;

# How the code works

The algorithm chosed in this program is the Radix Sorting Algorithm. Some tools had to be created to successfully code it :

	- use of a ctx (for ConTeXt) structure to store all the variable needed along the code;
	- functions that controls all arguments are valid;
	- index all numbers;
	- find the max digit to prevent infinite loop;
	- functions that create both stacks, and put all numbers in stack a;
	- function that will check if stack a or b is sorted;

Radix sort the numbers by Radix Position (the lowest, 10^0), and then sorting by the next Radix Position (10^1, 10^2, 10^3, ...).

It is important to understand, because we index all numbers, the sorting algoritm will not "directly" sort the numbers, but their
index. It will simplify operations because working with index means working with normalized numbers (no negatives), and also it
reduces the delta min-max of the values we're working.

Because of Radix, this code is structured in a hierarchy :

	A) radix_algorithm
	
	This function will as a loop while, which will :
		1) Enter in the sorting process;
		2) After sorting process, it will set parameters to sort the next Radix Position;
		3) check if stack is sorted	

	B) sort_radix_position

	This function is the beginning of the sorting process.
	The radix_algorithm function set the Radix Position, this one will have the following loop :
		1) set the digit to find (in the Radix Position);
		2) go to the push_all_the_digit function

	There is a direct link between the Radix Position we're sorting and the stack the sorting process will be :
		- 10^0 : all data is on stack a, and goal is to push the "digit_to_find" in stack b;
		- 10^1 : all data is now on stack b, and goal is to push the "digit_to_find" in stack a;
		- 10^2 : same as 10^0
		- 10^3 : same as 10^3
		- ...

	C) push_all_the_digit

	The main mechanism of this code is to find the number, then rotate or reverse_rotate until finding it and then 
	push the number to the other stack.

	The two previous functions are more "settings" functions. This one is divided in two important parts :

		1) Analyse Tool to be sure which is the number to push;
			- who_s_next_to_push -> will find which number to push;
			- where_s_next_to_push -> will find the position of the number to push in the stack;
			- find_stack_size -> to have the size of the stack
		2) The "action" function, that will choose between rotate_push or reverse_rotate_push, by comparing
		the position of the number to push and the stack size:

	Z) Special case : values between 1 to 5

	Because of the restrictions of the subject, there is a specific algorithm created if amount of numbers are between
	1 to 5 called not_much_numbers;

	It is structured like this :
		- an algorithm for 1 and 2 numbers;
		- an algorithm for 3 numbers;
		- an algoritm for 4 and 5 numbers, that uses the two previous algorithm.

	If amount of number is bigger than 5, it will uses the radix_algorithm.

# Resources

	- https://www.geeksforgeeks.org/dsa/radix-sort/
	- my firends
	- internet
	- AI
