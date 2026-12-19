AI aided code review

Custom printf

A custom printf function is used within this project to print character, string and integer values (and %).

Generally, the code works as expected. However, there are a couple of issues relating to error detection and the number of characters returned which require further work.

Code organisation

As mentioned above, a key function (_printf) is separated from functions to print characters, strings and numbers.

Each function has a specific role – making the code easy to understand.

The handle_specifier function recognises and processes format specifiers. As only a limited set of specifiers are supported by this project, the code is relatively simple.

No significant issues were found.

Correctness

The code handles the following:

%c – character.

%s – string.

%d and %i – integers.

%% – percentage symbol.

Any other format specifiers are output as a % and then the respective format character.

Further, the _printf function returns -1 if either a NULL format string is passed or if a % is at the end of a format string.

Again, these match the code behaviour. However, the number of characters returned will only be correct where characters are successfully output.

Memory and other issues

Variadic arguments are accessed using va_list and both va_start and va_end are used to process these arguments.

No obvious memory related issues were noted in relation to processing format strings.

As mentioned earlier, a char array (digits[12]) is used to convert numbers. This will hold a signed 32-bit integer – however it presumes that int is 32-bits which is not assured by the C standard across all platforms.

Edge cases and undefined behaviour

A range of situations were analysed including:

If a NULL format string is passed then -1 is returned.

If a % is at the end of a format string then -1 is also returned from _printf.

String arguments of NULL are recognised and processed appropriately.

Unrecognised format specifiers are printed as described above.

To avoid directly negating the smallest integer value (INT_MIN), this value is converted to an unsigned integer for processing.

As mentioned previously, where a % is found at the end of a format string, the _printf function may have already output some characters before returning -1. Again, this is a feature of the code and not a recognised non-compliance with project requirements.

Efficiency

Output is generated using the write() function – appropriate for this project.

However, individual characters may be output using multiple write() calls which could impact on efficiency.

Additionally, some calls to write() do not verify that output has been successfully performed. As a result, the character count may be incremented for characters which were not successfully output.

This is of concern as the character count may therefore not reflect how many characters were successfully output.

Format string and specifier processing

As noted, this was a key area analysed during the review.

The _printf function processes a format string, character by character, using an associated index variable.

Upon finding a %, the function then examines the subsequent character to see if a format specifier follows.

Should the following character be the end of string marker (NULL) then the format string is deemed to be incorrectly formed. At this point, va_end is called and -1 is returned.

Otherwise, the following character is passed to the handle_specifier function.

Based on the character, handle_specifier directs processing to one of the print functions:

%c – print_char()

%s – print_string()

%d or %i – print_number()

%% – print % symbol.

For unrecognised format specifiers both the % and corresponding character are printed and then 2 is returned.

### Findings

1. Inconsistent write() error checking

Some output operations fail to verify that write() has successfully output data. As a result, the character count may indicate that characters have been output when in fact they have not.

Medium severity.

2. Unrecognised format specifiers

Unrecognised format specifiers are printed as a % followed by the relevant format character. As outlined, this is how the code currently works and is not necessarily a problem – unless project requirements dictate alternative processing.

Informational.

3. End-of-string %

The _printf function verifies whether a % is at the end of a format string and returns -1. However, characters may have already been output prior to this verification being made. As mentioned, this is a code feature and not a recognised non-compliance with project requirements.

Informational.

4. Number buffer portability

A 12 element char array (digits[12]) is used to convert numbers. This is sufficient to store a signed 32-bit integer. However, it assumes that int is 32 bits – which may not be so on all platforms. Consequently, portability may be affected.

Low severity.

Summary of findings

The key issues identified are summarised below:

Finding Severity

Inconsistent write() error checking Medium

Unrecognised format specifiers Informational

End-of-string % Informational

Number buffer portability Low

As indicated, the project has a well-defined and uncomplicated code structure. Its core format processing works as required.

Most critically, as outlined, there are instances where write() outputs are not verified – which can affect the correctness of the returned character count.

Portability was also recognised as an issue relating to number conversion.

Before determining what, if any, changes are to be made, these points should be compared with project requirements.a