#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab58e0.h"
#include "unsorted/141d268e0.h"
#include "unsorted/144033ed0.h"

void sub_145ab58e0(struct class_146568470 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = 0;
        do {
            ((fn_t)*(uint64_u *)(v2 + v3 + 80))(((uint64_t)v2 + 15 + v3) & 0xfffffffffffffff0);
            v3 = v3 + 104;
        } while ((uint64_t)v1 * 104 != v3);
    }
    sub_141d268e0((void *)a1 + 64); return;
}
