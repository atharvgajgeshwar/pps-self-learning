Snippet A
Question (original code)
#include <stdio.h>
int main() {
 int age
 printf("Enter your age: ");
 scanf("%d", age);
 printf("Your age is %d\\n", age);
 return 0;
}
Errors and why they occur
• Missing semicolon after int age. This causes a syntax error, so the compiler cannot correctly parse the next
statement.
• In scanf("%d", age), the address of the variable is required. Passing age instead of &age can cause
undefined behaviour, such as a crash or an incorrect value.
Corrected code
#include <stdio.h>
int main(void) {
 int age;
 printf("Enter your age: ");
 scanf("%d", &age);
 printf("Your age is %d\\n", age);
 return 0;
}




Snippet B
Question (original code)
#include <stdio.h>
int main() {
 int marks = 35;
 printf("Checking student result...\\n");
 if (marks = 40) {
 printf("Student has passed!\\n");
 } else {
 printf("Student has failed.\\n");
 }return 0;}
Errors and why they occur
• The condition uses marks = 40, which is assignment, not comparison. It changes marks to 40.
• The assignment expression evaluates to 40, which is non-zero and therefore true in C. So the program always
prints that the student passed.
• Use == to compare the marks with the pass mark. The intended condition is marks >= 40 if 40 or more marks
are required to pass.
Corrected code
#include <stdio.h>
int main(void) {int marks = 35;
 printf("Checking student result...\\n");
 if (marks >= 40) {
 printf("Student has passed!\\n");
 } else {
 printf("Student has failed.\\n");
 }
 return 0;
}



Snippet C
Question (original code)
#include <stdio.h>
int main() {
 int count = 5;
 printf("Starting countdown:\\n");
 while (count > 0) {
 printf("Count: %d\\n", count);
 count++;
 }
 printf("Done!\\n");
 return 0;
}
Errors and why they occur
• The loop starts with count = 5 and checks count > 0.
• Inside the loop, count++ increases the value. It therefore stays greater than zero, so the loop does not finish
under normal execution. Eventually, signed integer overflow can occur, which is undefined behaviour in C.
• For a countdown, decrease the value using count-- so it eventually reaches zero and the loop stops.
Corrected code
#include <stdio.h>
int main(void) {
 int count = 5;
 printf("Starting countdown:\\n");
 while (count > 0) {
 printf("Count: %d\\n", count);
 count--;
 }
 printf("Done!\\n");
 return 0;
}


Quick summary
• Snippet A: Add the missing semicolon and pass the variable's address to scanf using &age.
• Snippet B: Use a comparison (marks >= 40), not assignment (marks = 40), in the if condition.
• Snippet C: Use count-- for a countdown; count++ moves away from the loop's stopping condition.
