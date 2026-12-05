#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419975d0.h"
#include "unsorted/14198ce60.h"

void sub_1419975d0(uint64_t a1, struct s_1419975e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419975e0(a2); return;
}

struct s_1419975e0_0 *sub_1419975e0(struct s_1419975e0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_14198ce60((void *)a1 + 20);
    a1->f0x20_32 = 0;
    return a1;
}
