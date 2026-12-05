#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143729790.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"

void sub_143729790(uint64_t a1, struct s_1437297a0_0 *a2)
{
    sub_1437297a0(a2); return;
}

void sub_1437297a0(struct s_1437297a0_0 *a1)
{
    void *v1, *v2, *v5;
    uint16_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x0_64 = 0;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while ((uint32_t)v3 << 3 != v4);
        v2 = (void *)a1->f0x8_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}
