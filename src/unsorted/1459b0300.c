#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b0300.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/1406f8830.h"
#include "unsorted/14160a7b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459b0130.h"

struct s_1459b0300_0 *sub_1459b0300(struct s_1459b0300_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_8 = 0;
    }
    sub_1406f8830((void *)a1 + 4);
    a1->f0xc_32 = 0;
    sub_1459b0370(a1);
    return a1;
}

void sub_1459b0370(struct s_1459b0370_0 *a1)
{
    a1->f0x0_16 = 1024;
    sub_14012e600((void *)a1 + 4);
    a1->f0xc_32 = 0;
    return;
}
