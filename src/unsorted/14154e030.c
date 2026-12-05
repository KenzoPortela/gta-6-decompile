#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154e030.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/1451d2260.h"

void sub_14154e030(struct s_14154e040_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_14154e040(a1, a2); return;
}

void sub_14154e040(struct s_14154e040_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    void *v2;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 12;
    if ((v1 & 3) - 1 <= 1) {
        sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 16;
    }
    if (((uint8_t)v1 & 0x30) != 0) {
        sub_1451d2260(a2, v2, 4); return;
    }
    return;
}
