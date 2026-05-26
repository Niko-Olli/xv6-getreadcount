#include "types.h"
#include "stat.h"
#include "user.h"

int
main(void)
{
    char buf[100];
    read(4, buf, 1);
    read(4, buf, 1);
    read(4, buf, 1);
    int x1 = getreadcount(0);
    printf(1, "reads: %d\n", x1);
    int x2 = getreadcount(1);
    printf(1, "before reset: %d\n", x2);
    int x3 = getreadcount(0);
    printf(1, "after reset: %d\n", x3);
    exit();
}
