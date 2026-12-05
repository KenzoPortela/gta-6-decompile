#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e7d70.h"
#include "unsorted/14030c090.h"

uint64_t sub_1456e7d70(struct s_1456e7d70_0 *a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1456e7d80)(a1->f0x0_64, a1->f0x8_64);
}

void sub_1456e7d80(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = a1;
    return;
}
