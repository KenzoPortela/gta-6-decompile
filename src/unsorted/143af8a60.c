#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143af8a60.h"
#include "unsorted/140031d50.h"
#include "unsorted/1403365c0.h"

void sub_143af8a60(struct s_143af8a60_0 *a1)
{
    sub_143af8a80(a1->f0x0_64, a1->f0x8_8, a1->f0x10_64, a1->f0x18_64); return;
}

void sub_143af8a80(void *a1, uint8_t a2, void *a3, struct s_143af8a80_3 *a4)
{
    if (a3 != NULL) {
        VCALL(a3, 137)(a3, 0);
    }
    if (a1 != NULL) {
        VCALL(a1, 0)(a1, 1);
    }
    if (a2 == 0) {
        if ((a4->f0x84_8 & 0x27) == 34) {
            sub_140337bd0(a4); return;
        }
    }
    return;
}
