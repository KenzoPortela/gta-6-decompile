#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404be60.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/144d9a260.h"

void sub_14404be60(struct s_14404be60_0 *a1, struct s_14404be60_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((uint64_t)a2 + 32 == (uint64_t)&a1->f0x8_32) {
        return;
    }
    a1->f0xc_32 = 0;
    v1 = a2->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x28_64;
    v3 = (uint64_t)v1 << 2;
    if (a1->f0x8_32 < v1) {
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        v5 = sub_144d9c140(4, v3);
        a1->f0x10_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
    }
    memcpy(a1->f0x10_64, v2, v3);
    a1->f0xc_32 = v1;
    return;
}
