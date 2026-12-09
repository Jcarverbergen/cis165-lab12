AI Reflection

Tools

I used ChatGPT to assist with developing both C++ programs, explaining array processing, reviewing code formatting, and compiling and testing the programs. Both programs use the required arrays, rand(), and for loops.

Design Decision

The minimum and maximum variables were initialized using the first element of the array instead of zero. This prevents incorrect results when all the array values are positive or negative. In the second program, the strict less-than operator (<) was used instead of <= because values equal to the target should not be counted. Consistent four-space indentation and separate declarations were also used based on previous assignment feedback.

Specific Check

One test used the array [-8, -3, -12, -3, -6]. The expected minimum was -12, and the expected maximum was -3. The actual results from the AI-assisted program execution matched both expected values. Another test used a target of 10 and correctly counted only two values, excluding the number 10 itself. All ten tests passed, and both programs compiled without errors or warnings.

Learning

This assignment demonstrates how for loops can process arrays to find specific values and count elements that meet a condition. My next goal is to practice tracing array values and writing comparison loops independently without relying on AI assistance.
