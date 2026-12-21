/* It is a special type of line called a preprocessor directive. This #include preprocessor directive indicates that we would like to use 
the contents of the iostream library, which is the part of the C++ standard library that allows us to read and write text from/to the 
console. We need this line in order to use std::cout. Excluding this line would result in a compile error, as the compiler wouldn’t 
otherwise know what std::cout is.*/
#include<iostream>

int main()
{
  std::cout<<"Hello World!\n";
  return 0;
}
/* Line 7 the compiler that we’re going to write (define) a function whose name (identifier) is main. Every C++ program must have a main 
function or it will fail to link. This function will produce a value whose type is int (an integer).*/

/* Lines 8 and 11 tell the compiler which lines are part of the main function. Everything between the opening curly brace on line 8 and 
the closing curly brace on line 11 is considered part of the main function. This is called the function body.*/

/* Line 9 is the first statement within function main, and is the first statement that will execute when we run our program. std::cout 
(which stands for “character output”) and the << operator allow us to display information on the console. In this case, we’re displaying 
the text Hello world!. This statement creates the visible output of the program.*/

/* Line 10 is a return statement. When an executable program finishes running, the program sends a value back to the operating system in 
order to indicate whether it ran successfully or not. This particular return statement returns the integer value 0 to the operating system, 
which means “everything went okay!”. This is the last statement in the program that executes.*/