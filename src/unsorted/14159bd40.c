#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159bd40.h"
#include "unsorted/140321750.h"
#include "unsorted/1408cecd0.h"

void sub_14159bd40(struct s_14159bd40_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x678_64 + 32;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfe) | ((a1->f0xb76_8 >> 3) & 1);
    v2 = a1->f0x678_64 + 32;
    *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xfb) | ((a1->f0xb76_8 >> 2) & 4);
    ((void (*)(FD_ANYARGS))sub_1408cecd0)((void *)a1 + 1648, 0, __noarg, __noarg); return;
}
