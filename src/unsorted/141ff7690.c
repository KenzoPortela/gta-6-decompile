#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff7690.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140810f10.h"
#include "unsorted/144d9a260.h"

void sub_141ff7690(struct s_141ff7690_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_141ff7690_32 *v4;
    struct s_141ff7690_33 *v5;
    uint32_t v6, v7;

    a1->f0x10_32 = 0;
    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3 + 88);
            if (v4 != NULL) {
                v5 = (struct s_141ff7690_33 *)v4->f0x18_64;
                v6 = v4->f0x10_32;
                v4->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
                if (v5 != NULL) {
                    v7 = v5->f0x10_32;
                    v5->f0x10_32 = v7 - 1;
                    if (v7 == 1) {
                        VCALL(v5, 0)(v5, 1);
                    }
                }
            }
            v3 = v3 + 96;
            if ((uint64_t)((uint32_t)v1 << 5) * 3 == v3) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
