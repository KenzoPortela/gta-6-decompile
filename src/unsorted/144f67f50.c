#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f67f50.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400ea400.h"
#include "unsorted/1400ea420.h"
#include "unsorted/145647140.h"

void sub_144f67f50(void)
{
    uint64_t r9;
    uint32_t v1, v7, v14, v15;
    uint64_t v2, v4, v6, v9, v16;
    void *v3, *v5, *v8, *v10;
    struct s_144f67f50_32 *v11;
    uint8_t v12;
    struct s_144f67f50_33 *v13;
    uint8_t local_1418[32];
    uint8_t local_13f8[24];

    __chkstk();
    *(uint32_u *)&local_13f8[16] = 632;
    sub_1400ea400(local_13f8);
    v1 = *(uint32_u *)&local_13f8[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)local_13f8;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v3 + v4;
            v6 = *(uint64_u *)(v5 + 648);
            if (*(uint8_t *)(v5 + 870) != 0) {
                r9 = (r9 & 0xffffffffffffff00) | 1;
            } else {
                r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
            }
            if ((uint8_t)r9 == 0) {
                r9 = (uint32_t)v2;
                *(uint64_u *)(local_1418 + (r9 << 3) + 56) = v6;
                v2 = (uint32_t)v2 + 1;
            }
            v4 = v4 + 976;
        } while ((uint64_t)v1 * 976 != v4);
    }
    *(uint32_u *)&local_13f8[20] = v2;
    sub_1400ea420(local_13f8);
    v7 = *(uint32_u *)&local_13f8[8];
    if (v7 != 0) {
        v8 = *(ptr_u *)local_13f8;
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (*(uint8_t *)(v10 + 870) != 0) goto continue_b15;
            v11 = *(ptr_u *)(v10 + 648);
            if (v11 == NULL) goto continue_b15;
            v12 = v11->f0x30_8;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
            v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) << 2;
            if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v12 << 4)) + ((uint64_t)(v14 >> 5) << 2)) >> (v14 & 0x1f)) & 1)) {
                v15 = v2 + 1;
                *(uint32_u *)&local_13f8[20] = v15;
                *(ptr_u *)(local_1418 + ((uint64_t)(uint32_t)v2 << 3) + 56) = v11;
                v2 = v15;
            }
        continue_b15:
            v9 = v9 + 976;
        } while ((uint64_t)v7 * 976 != v9);
    }
    if ((uint32_t)v2 != 0) {
        v16 = 0;
        do {
            sub_144f680a0(*(uint64_u *)(local_1418 + v16 + 56));
            v16 = v16 + 8;
        } while ((uint64_t)(uint32_t)v2 << 3 != v16);
    }
    return;
}

void sub_144f680a0(struct s_144f680a0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xf9_8 & 1) != 0) {
        *(uint8_t *)a1->f0xf0_64 = ~a1->f0x90_8;
        v1 = a1->f0xf0_64 + 1;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    }
    return;
}
