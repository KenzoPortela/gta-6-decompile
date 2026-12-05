#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154f3e0.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/1450cc2c0.h"
#include "unsorted/1451d2260.h"

void sub_14154f3e0(struct s_14154f3f0_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_14154f3f0(a1, a2); return;
}

void sub_14154f3f0(struct s_14154f3f0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1;
    uint32_t v2;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = (void *)a1 + 16;
    v2 = (uint32_t)sub_1450cc2c0(a1->f0x8_32);
    if (v2 != 1) {
        if (v2 != 2) {
            return;
        }
    } else {
        sub_1451d2260(a2, v1, 4);
        v1 = (void *)a1 + 20;
    }
    sub_1451d2260(a2, v1, 4); return;
}
