#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char line[128], *end;
    if (!fgets(line, sizeof line, stdin) ||
        (!strchr(line, '\n') && !feof(stdin))) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    errno = 0;
    long minutes = strtol(line, &end, 10);
    if (end == line || errno == ERANGE || minutes < 0 || minutes > 1440) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    while (isspace((unsigned char)*end)) end++;
    if (*end != '\0') {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    long hours = (minutes + 59) / 60;
    long fee = hours == 0 ? 0 : 20 + (hours - 1) * 10;
    printf("Billable hours: %ld\nFee: %ld rupees\n", hours, fee);
    return 0;
}
