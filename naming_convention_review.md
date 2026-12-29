# Naming Convention Review – 15 Identifiers

C identifiers may contain letters, digits, and underscores. They cannot start with a digit, contain spaces or punctuation such as `-` or `@`, or be a C keyword. C identifiers are case-sensitive.

| No. | Given identifier | Valid / Invalid | Reason | Corrected identifier |
|---:|---|---|---|---|
| 1 | `studentName` | Valid | Starts with a letter and uses letters only. | — |
| 2 | `total_marks` | Valid | Underscore is allowed. | — |
| 3 | `age2` | Valid | Digits are allowed after the first character. | — |
| 4 | `MAX_SIZE` | Valid | Letters and underscore are allowed. | — |
| 5 | `calculateAverage` | Valid | Starts with a letter and contains no spaces. | — |
| 6 | `subjectCode` | Valid | Uses letters only. | — |
| 7 | `sumOfDigits` | Valid | Uses letters only. | — |
| 8 | `item_count` | Valid | Underscore is allowed. | — |
| 9 | `2ndNumber` | Invalid | An identifier cannot start with a digit. | `secondNumber` |
| 10 | `total marks` | Invalid | Spaces are not allowed. | `total_marks` |
| 11 | `float` | Invalid | `float` is a reserved C keyword. | `floatValue` |
| 12 | `price-rate` | Invalid | Hyphen is not allowed in an identifier. | `price_rate` |
| 13 | `student@id` | Invalid | `@` is not allowed. | `student_id` |
| 14 | `int` | Invalid | `int` is a reserved C keyword. | `integerValue` |
| 15 | `first.name` | Invalid | Period is not allowed. | `first_name` |

## Conclusion

Valid identifiers follow C naming rules. Invalid identifiers must be renamed using letters, digits, and underscores, without starting with a digit or using reserved keywords.
