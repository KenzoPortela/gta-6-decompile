#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413b6800.h"
#include "unsorted/140008d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14079e350.h"
#include "unsorted/141399940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"

void sub_1413b6800(void *a1, struct s_1413b6810_1 *a2)
{
    sub_1413b6810(a1 + 8, a2); return;
}

void sub_1413b6810(struct s_1413b6810_0 *a1, struct s_1413b6810_1 *a2)
{
    uint32_t v1, v7, v18, v20, v22;
    struct s_1403c9020_0 *v2, *v6, *v8, *v23;
    uint64_t v3, v9, v10, v14, v15, v16, v17, v21;
    uint16_t v4, v5;
    void *v11, *v12, *v24;
    v256_t v13, v25;
    uint8_t v19;
    uint8_t local_80[62];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            sub_1403c9020(v2);
            if (v3 == 64) break;
            v2 = (void *)v2 + 64;
            v3 = v3 - 64;
        }
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x28_16;
    if (a1->f0x0_32 >= v4) {
        v5 = v4;
    } else {
        v6 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint32_t)v4 << 6);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            v8 = (struct s_1403c9020_0 *)a1->f0x8_64;
            v9 = (uint64_t)v7 << 6;
            v10 = 0;
            do {
                v11 = (void *)v6 + v10;
                if (v11 != NULL) {
                    v12 = (void *)v8 + v10;
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    *(uint128_u *)v12 = 0;
                    v13 = *(v256_u *)(v12 + 16);
                    *(v256_u *)(v11 + 30) = *(v256_u *)(v12 + 30);
                    *(v256_u *)(v11 + 16) = v13;
                }
                v10 = v10 + 64;
            } while (v9 != v10);
            do {
                sub_1403c9020(v8);
                v8 = (void *)v8 + 64;
                v9 = v9 - 64;
            } while (v9 != 0);
        }
        v14 = a1->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v4;
        v5 = a2->f0x28_16;
    }
    if (v5 == 0) {
        return;
    }
    v15 = 0;
    v16 = 0;
    do {
        sub_1401bd1f0(local_80, 0, 0);
        *(uint64_u *)&local_80[16] = 0;
        *(uint32_u *)&local_80[52] = 0xffffffff;
        sub_14047eb00(local_80, a2->f0x20_64 + v15);
        v17 = a2->f0x20_64 + v15;
        v18 = *(uint32_u *)(v17 + 16);
        *(uint32_u *)&local_80[16] = v18;
        *(uint32_u *)&local_80[20] = *(uint32_u *)(v17 + 20);
        *(uint128_u *)&local_80[24] = *(uint128_u *)(v17 + 24);
        *(uint32_u *)&local_80[48] = *(uint32_u *)(v17 + 48);
        *(uint32_u *)&local_80[52] = *(uint32_u *)(v17 + 52);
        *(uint8_t *)&local_80[56] = *(uint8_t *)(v17 + 56);
        *(uint8_t *)&local_80[57] = *(uint8_t *)(v17 + 57);
        *(uint64_u *)&local_80[40] = *(uint64_u *)(v17 + 40);
        v19 = *(uint8_t *)(v17 + 58);
        *(uint8_t *)&local_80[58] = v19;
        *(uint16_u *)&local_80[59] = 256;
        *(uint8_t *)&local_80[61] = (*(uint8_t *)&local_80[61] & 0xfc) | (v19 != 0);
        if (sub_overflow_s8(0, *(uint8_t *)&local_80[15]) || *(uint64_u *)local_80 == 0) {
            sub_14079e350(local_80, &g_14678a350);
            v20 = *(uint32_u *)&local_80[16];
        } else {
            v20 = v18;
        }
        if (v20 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "OverpassMedium",   &v21);
            *(uint32_u *)&local_80[16] = v21;
        }
        v22 = a1->f0x4_32;
        v23 = (struct s_1403c9020_0 *)a1->f0x8_64;
        a1->f0x4_32 = v22 + 1;
        if (v23 == NULL) goto continue_b14;
        v24 = (void *)v23 + ((uint64_t)v22 << 6);
        if (*(int8_t *)&local_80[15] > -1) {
            sub_1401bd1f0(v24, *(uint64_u *)local_80, *(uint16_u *)&local_80[8]);
        } else {
            *(uint128_u *)v24 = *(uint128_u *)local_80;
        }
        v25 = *(v256_u *)&local_80[16];
        *(v256_u *)(v24 + 30) = *(v256_u *)&local_80[30];
        *(v256_u *)(v24 + 16) = v25;
    continue_b14:
        sub_1403c9020(local_80);
        v16 = v16 + 1;
        v15 = v15 + 64;
    } while (v16 < a2->f0x28_16);
    return;
}
