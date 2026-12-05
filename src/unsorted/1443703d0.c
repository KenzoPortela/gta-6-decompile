#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443703d0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455cb7a0.h"
#include "unsorted/1455cb7b0.h"

void sub_1443703d0(struct s_1443703d0_0 *a1, struct s_1443703d0_1 *a2)
{
    uint32_t v1, v3, v8, v9, v20, v22;
    uint64_t v2, v4, v5, v6, v11, v12, v17;
    void *v7, *v10, *v13, *v14, *v15, *v16, *v18;
    struct s_1443703d0_32 *v19;
    struct s_1443703d0_33 *v21;

    v1 = a2->f0x4_32;
    if ((a2->f0x18_8 & (v1 == 0x275822c4)) != 0) {
        return;
    }
    v2 = a1->f0x38_64;
    v3 = a1->f0x34_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a2->f0x8_64;
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if ((uint8_t)sub_1455cb7a0(*(uint32_u *)(v7 + 4), *(uint64_u *)(v7 + 8), v1, v5) != 0) {
                return;
            }
            v6 = v6 + 32;
        } while ((uint64_t)v3 << 5 != v6);
        v4 = v3;
    }
    if ((uint32_t)v4 == a1->f0x30_32) {
        v8 = ((uint32_t)v4 > 1 ? (uint32_t)v4 >> 1 : 1) + (uint32_t)v4;
        v2 = sub_144d9c140(8, (uint64_t)v8 << 5);
        v9 = a1->f0x34_32;
        v10 = (void *)a1->f0x38_64;
        if (v9 != 0) {
            v11 = (uint64_t)v9 << 5;
            v12 = 0;
            do {
                v13 = (void *)(v2 + v12);
                if (v13 != NULL) {
                    v14 = v10 + v12;
                    *(uint64_u *)v13 = *(uint64_u *)v14;
                    v15 = v14 + 8;
                    *(uint64_u *)(v13 + 8) = *(uint64_u *)v15;
                    *(uint64_u *)v15 = 0;
                    v16 = v14 + 16;
                    *(uint64_u *)(v13 + 16) = *(uint64_u *)v16;
                    *(uint64_u *)v16 = 0;
                    *(uint8_t *)(v13 + 24) = *(uint8_t *)(v14 + 24);
                }
                v12 = v12 + 32;
            } while (v11 != v12);
            v17 = 0;
            for (;;) {
                v18 = v10 + v17;
                v19 = *(ptr_u *)(v18 + 16);
                if (v19 != NULL) {
                    v20 = v19->f0x10_32;
                    v19->f0x10_32 = v20 - 1;
                    if (v20 == 1) {
                        VCALL(v19, 0)(v19, 1);
                    }
                }
                v21 = *(ptr_u *)(v18 + 8);
                if (v21 != NULL) {
                    v22 = v21->f0x10_32;
                    v21->f0x10_32 = v22 - 1;
                    if (v22 == 1) {
                        VCALL(v21, 0)(v21, 1);
                    }
                }
                v17 = v17 + 32;
                if (v11 == v17) break;
            }
            v10 = (void *)a1->f0x38_64;
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        a1->f0x38_64 = v2;
        a1->f0x30_32 = v8;
        v4 = a1->f0x34_32;
    }
    a1->f0x34_32 = v4 + 1;
    if (v2 != 0) {
        sub_1455cb7b0(v2 + ((uint64_t)(uint32_t)v4 << 5), a2); return;
    }
    return;
}
