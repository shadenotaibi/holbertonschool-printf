Can Artificial Intelligence review C code?
Within my C printf project I utilised AI to analyse my code and assess its ability to pinpoint areas of concern. Rather than passively receiving the analysis, I wanted to assess its accuracy.
Area of interest
Format string and specifier analysis are key parts of the _printf function.
In particular I explored how my function recognised % characters, analysed both valid and invalid specifiers, and analysed partially formatted strings.
AI prompt
I requested that the AI analyse my code as an experienced C code reviewer. It was required to assess my code for; functionality, memory management, boundary conditions and code quality.
Below is the prompt I provided.
Summary of AI analysis
The AI analysed my code’s format string and specifier analysis, as well as aspects of my code such as INT_MIN, the digits array, va_list and the results from the write() function.
Analysis appraisal
There were certainly some good points within the AI analysis. For instance, it recognised that not all instances of write() had error checking, which may affect the reliability of the number of characters written.
In some cases, further investigation was required. Whilst the ‘char digits[12]’ definition is suitable for analysing 32-bit integers, it is not necessarily safe to presume that int will always be 32-bit as this is not portable.
In addition, there were occasions when the AI described apparent issues without sufficient proof that these were indeed bugs.
This emphasised to me the value of assessing AI analyses in relation to my code and project in order to ensure their validity.
Appraising AI as a reviewer
Whilst the AI was helpful in drawing my attention to areas I may not have considered, it also provided me with a different viewpoint on my code.
Unfortunately, the AI was not always very specific. In-depth knowledge of C is essential in order to effectively review such code – particularly in relation to pointers, memory, variable argument lists and system calls.
Overall, AI can be a good supporting tool for code analyses. But it should not be used as a substitute for a human’s analysis.
Its analysis should form a basis for further investigation. Subsequent validation is then necessary prior to implementing any alterations.
Key learning point – although AI can support code analysis, it remains our duty to comprehend our code.

![prompet image](image.png)
