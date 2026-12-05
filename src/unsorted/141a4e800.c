#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4e800.h"
#include "unsorted/140003340.h"
#include "unsorted/140006410.h"
#include "unsorted/1451d2260.h"

void sub_141a4e800(struct s_141a4e810_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_141a4e810(a1, a2); return;
}

void sub_141a4e810(struct s_141a4e810_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    sub_1451d2260(a2, (void *)a1 + 16, 16);
    if ((a1->f0x10_32 & 3) != 2) {
        return;
    }
    sub_1451d2260(a2, (void *)a1 + 32, 4); return;
}
