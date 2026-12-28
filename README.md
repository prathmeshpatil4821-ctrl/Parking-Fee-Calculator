# Parking Fee Calculator

Enter a whole parking duration in minutes (0–1440). This fictional tariff charges zero for no parking, 20 rupees for the first started hour and 10 for each additional started hour. Rounds up to a whole billable hour; not a real parking quote.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic main.c -o parking
printf '%s\n' '125' | ./parking
```

Expected output:

```text
Billable hours: 3
Fee: 40 rupees
```

Original beginner console practice program.
