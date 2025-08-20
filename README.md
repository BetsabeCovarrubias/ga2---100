# Stacks & Queues
10/2023

In this assignment you will write a program to detect valid
and invalid expressions. Each expression will consist of different types of brackets: {, },
(, ), [, and ]. These will be the only characters in the expression. There will be no letters,
no numbers, no spaces, no empty lines, and no other symbols except for these,
although you should remember to remove the newline (‘\n’) and return (‘\r’) characters
when you read in the expression from the input file. The input file will never be empty.

An expression is valid if:

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● there is a corresponding closing bracket for every open bracket

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● there is a corresponding open bracket for every closing bracket

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● the closing bracket matches the open bracket

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● the brackets are in the correct order

Brackets are in the correct order if:

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● For a set of corresponding brackets, the open bracket is before the closed
bracket

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● Curly Brackets { } are only enclosed in other curly brackets

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● Square Brackets [ ] are only enclosed in either curly or square brackets

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● Round Brackets ( ) are enclosed in either curly or square or round
brackets

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● Correct Order: { [ ( ) ] }

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● Incorrect Order: ( [ { } ] )

&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;&nbsp;● Incorrect Order: } ] ) ( [ {

You will categorize each expression as either valid or invalid. You will then print
each expression to the output file. You will print invalid expressions before valid
expressions. You should print “Invalid” before printing the invalid expressions and “Valid”
before printing the valid expressions. If there are no invalid expressions do not print
“Invalid” and if there are no valid expressions, do not print “Valid”. The expressions
should be printed in the order they appeared in the input file. An example is given below
to show you the input file with the corresponding output file.

You must use stacks and/or queues in this assignment. You are allowed to use
the C++ stack and queue libraries.
# 
input1.txt

{[()]}

{}

[()]

}[]}

(())

[{()}]

(][}}

}}}
# 
output1.txt

Invalid

}[]}

[{()}]

(][}}

}}}

Valid

{[()]}

{}

[()]

(())
