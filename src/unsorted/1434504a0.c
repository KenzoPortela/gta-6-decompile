#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434504a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140901c60.h"
#include "unsorted/1416b2240.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144f9fd70.h"

uint64_t sub_1434504a0(struct s_1434504a0_0 *a1, uint32_t a2)
{
    struct s_1434504a0_32 *v1;
    struct s_1434504a0_33 *v2;
    uint64_t v3, v5, v9, v13;
    int32_t v4, v11;
    uint32_t v6, v10, v12, v15, v16, v17, v18;
    void *v7, *v8;
    struct s_1434504a0_34 *v14;

    if ((uint8_t)sub_1416b2e10(a2, 19) == 0) {
        return 0;
    }
    v1 = (struct s_1434504a0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0xe4a_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_1434504a0_33 *)sub_144da10f0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e92640((void *)v2 + 288, 366);
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = v2->f0x1a4_32;
    if (v4 < 1) {
        v5 = 0;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
    }
    v6 = (uint32_t)v3 & 0xffff0000;
    v7 = (void *)v2 + 428;
    v8 = v7;
    v9 = 0;
    for (;;) {
        if ((*(uint32_u *)(v8 - 4) ^ v6) > 255) goto continue_143450555;
        v10 = *(uint32_u *)v8;
        if ((v10 & 0x7fffffff) != 0x4210d548) goto continue_143450555;
        v11 = v10;
    L_b17:
        if (v11 < 0) {
            v3 = v6;
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
        }
        v12 = *(uint32_u *)((void *)v2 + 424 + (v9 << 4) + 8);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v3 = v12;
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
        }
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v3 = v12;
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
        }
        v15 = v14->f0x30_32;
        v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        v17 = ((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15);
        v5 = v17 == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        v3 = v17;
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
    continue_143450555:
        v9 = v9 + 1;
        if ((uint64_t)v4 != v9) {
            v8 = v8 + 16;
        } else {
            v9 = 0;
            for (;;) {
                if ((*(uint32_u *)(v7 - 4) ^ v6) <= 255) {
                    v18 = *(uint32_u *)v7;
                    if ((v18 & 0x7fffffff) == 0x6f175677) {
                        v11 = v18;
                        goto L_b17;
                    }
                }
                v9 = v9 + 1;
                if ((uint64_t)v4 == v9) {
                    v5 = 0;
                    v3 = v6;
                    return (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == (uint64_t)a1);
                }
                v7 = v7 + 16;
            }
        }
    }
}
