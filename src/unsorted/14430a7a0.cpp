#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430a7a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1434ae710.h"
#include "unsorted/144db7a60.h"
#include "unsorted/145504340.h"

void class_1465c8120::vf10(struct s_1434b95b0_2 *a2)
{
    uint8_t v1;
    struct s_14430a7a0_32 *v2;
    struct s_14430a7a0_33 *v3;
    uint32_t v4, v8, v11, v12;
    void *v5, *v13, *v14;
    uint64_t v6, v9;
    struct s_14430a7a0_34 *v7;
    struct s_14430a7a0_35 *v10;
    struct s_14430a7a0_36 *v15;

    v1 = (uint8_t)VCALL(a2, 0)(a2, 0x3fb81560);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14430a7a0_32 *)this->f0x10_64;
    if (((v2 == NULL) | (sub_144db7a60(v2) == 0)) != 0) {
        return;
    }
    v3 = (struct s_14430a7a0_33 *)v2->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 == NULL) goto continue_b8;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x1da56761)   == 0) goto continue_b8;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return;
                }
                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(((char *)(v14)) + 48) != 2) {
                    return;
                }
                v15 = (struct s_14430a7a0_36 *)sub_145504340(*(uint32_u *)(((char *)(v14)) + 156));
                if (v15 == NULL) {
                    return;
                }
                v15->f0x54_32 = *(uint32_u *)((v1 != 0 ? (uint64_t)a2 : 0) + 52);
                return;
            continue_b8:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        }
        v3 = (struct s_14430a7a0_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    return;
}
