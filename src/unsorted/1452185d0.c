#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452185d0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14036cfa0.h"

void sub_1452185d0(struct s_1452185d0_0 *a1)
{
    uint32_t v1, v5, v6, v11, v13;
    void *v2, *v7, *v9;
    uint64_t v3, v8;
    struct s_1452185d0_34 *v4;
    struct s_1452185d0_32 *v10;
    struct s_1452185d0_33 *v12;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                v4->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a1->f0x34_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x38_64;
        v8 = 0;
        for (;;) {
            v9 = v7 + v8;
            v10 = *(ptr_u *)(v9 + 16);
            if (v10 != NULL) {
                v11 = v10->f0x10_32;
                v10->f0x10_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v12 = *(ptr_u *)(v9 + 8);
            if (v12 != NULL) {
                v13 = v12->f0x10_32;
                v12->f0x10_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v8 = v8 + 32;
            if ((uint64_t)v6 << 5 == v8) break;
        }
    }
    a1->f0x34_32 = 0;
    a1->f0x40_16 = 1;
    a1->f0x42_8 = 0;
    return;
}
