#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e7ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1403e3a00.h"
#include "unsorted/140865e00.h"
#include "unsorted/142995040.h"
#include "unsorted/1440d7340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1429e7ec0(struct s_1429e7ec0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v9, v10, v14, v17, v20, v21;
    void *v2, *v4, *v8, *v12, *v15, *v22, *v23;
    uint64_t v3, v7, v11, v16, v18;
    uint8_t v5, v6;
    struct s_1429e7ec0_32 *v13;
    struct s_1429e7ec0_33 *v19;
    uint8_t local_50[16];

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint32_u *)v4 == a2 && *(uint32_u *)(v4 + 4) == a3) {
                return;
            }
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    v5 = a6;
    v6 = a5;
    if (v1 != a1->f0x98_32) {
        v7 = v1;
        v8 = (void *)a1->f0xa0_64;
    } else {
        v9 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 4);
        v10 = a1->f0x9c_32;
        if (v10 != 0) {
            memcpy(v8, a1->f0xa0_64, (uint64_t)v10 << 4);
        }
        v11 = a1->f0xa0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0xa0_64 = (uint64_t)v8;
        a1->f0x98_32 = v9;
        v7 = a1->f0x9c_32;
    }
    a1->f0x9c_32 = v7 + 1;
    v12 = v8 + ((uint64_t)(uint32_t)v7 << 4);
    *(uint32_u *)v12 = a2;
    *(uint32_u *)(v12 + 4) = a3;
    *(uint32_u *)(v12 + 8) = a4;
    *(uint8_t *)(v12 + 12) = v6;
    *(uint8_t *)(v12 + 13) = v5;
    if ((uint32_t)sub_14299ea10(a3) == 1) {
        sub_1440d7340(a3);
    }
    sub_140865e00(local_50, a3);
    v13 = *(ptr_u *)&local_50[8];
    if (v13 != NULL) {
        v14 = v13->f0x4_32;
        if (v14 != 0) {
            v15 = (void *)v13->f0x8_64;
            v16 = 0;
            do {
                v17 = *(uint32_u *)(v15 + v16);
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 == 0x1ffff) goto continue_b24;
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v19 == NULL) goto continue_b24;
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if (((v20 >> 17) & 0x3ff) != v17 >> 22 || (v21 = v19->f0x30_32, (v20 & v21) != v21)) goto continue_b24;
                v22 = (void *)v19->f0x0_64;
                if (v22 == NULL) goto continue_b24;
                v23 = v22 + (uint32_t)v18 * v19->f0x8_32;
                if (((uint32_t)28 >> (*(uint32_u *)(v23 + 48) & 0x1f)) & 1) {
                    sub_1403e3a00(v23);
                }
            continue_b24:
                v16 = v16 + 4;
            } while ((uint64_t)v14 << 2 != v16);
        }
    }
    if (*(uint8_t *)local_50 != 1) {
        return;
    }
    sub_144d9dab0(&g_14ab565a8);
    return;
}
