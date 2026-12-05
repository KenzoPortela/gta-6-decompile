#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa4380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140be5180.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1414e5fd0.h"
#include "unsorted/141701b20.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"

void sub_141aa4380(uint64_t a1, struct s_141aa4380_1 *a2, struct s_141aa4380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141aa4380_33 *v1;
    struct s_141aa4380_32 *v2;

    v1 = (struct s_141aa4380_33 *)a6;
    if (a2->f0xb8_8 != 0) {
        return;
    }
    v2 = (struct s_141aa4380_32 *)a3->f0x10_64;
    sub_141aa43b0(v2->f0x40_64, v2->f0x88_64, v1->f0x10_32, v1->f0x30_32); return;
}

void sub_141aa43b0(struct s_141aa43b0_0 *a1, struct s_141aa43b0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v6, v8;
    void *v2;
    struct s_141701b20_0 *v3;
    struct s_141aa43b0_33 *v7;
    uint8_t local_30[16];

    if ((int32_t)a3 >= 0) {
        if ((int32_t)a4 >= 0) {
            v1 = a2->f0xe0_32;
            if ((int32_t)v1 >= (int32_t)a3) {
                v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
                v3 = (struct s_141701b20_0 *)VCALL(v2, 5)(v2);
                v4 = a4 < v1 ? a4 : v1;
                if (v4 <= a3) {
                    return;
                }
                v5 = v4;
                for (;;) {
                    sub_141701b20(v3 == NULL ? (uint64_t)v3 : (uint64_t)v3 - 72, a3);
                    v6 = v5 - 1;
                    if (a3 == v6) {
                        return;
                    }
                    v5 = v6;
                }
            }
        }
    }
    sub_1417f52e0(local_30, 2006, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1417f52d0(a1, local_30);
    v7 = *(ptr_u *)&local_30[8];
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    sub_140d0a190(v7, __noarg);
    return;
}
