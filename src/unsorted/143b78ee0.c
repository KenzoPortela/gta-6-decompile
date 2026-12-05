#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b78ee0.h"
#include "unsorted/144d9a260.h"

void sub_143b78ee0(uint64_t a1, struct s_143b78ee0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x40_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            *(uint64_u *)v4 = 0;
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v6 = a2->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = (void *)a2->f0x20_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    a2->f0x20_64 = 0;
    return;
}
