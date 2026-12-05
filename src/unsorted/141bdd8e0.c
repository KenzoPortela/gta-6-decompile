#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bdd8e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140073530.h"
#include "unsorted/140073540.h"
#include "unsorted/1400735c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/144880d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"

void sub_141bdd8e0(int8_t a1, struct s_141bdd8e0_1 *a2)
{
    struct s_141bdd8e0_32 *v1;
    uint32_t v2, v10, v15, v17, v21;
    void *v3, *v6, *v11, *v18, *v20, *v22, *v24, *v25;
    uint64_t v4, v5, v7, v8, v9, v12, v13, v19, v23;
    struct s_141bdd8e0_33 *v14, *v16;
    uint8_t local_120[32];
    uint8_t local_100[192];

    if (a1 > 0) {
        sub_1448857f0(a2, 0);
    }
    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = (struct s_141bdd8e0_32 *)sub_144eda390(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1400735c0(&g_14ab43058);
    *(ptr_u *)&local_120[24] = local_100;
    *(uint64_u *)&local_120[16] = 3;
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = (uint64_t)v2 << 6;
        if (v2 > 3) {
            v5 = sub_144d9c140(8, v4);
            if (v5 == 0) {
                v5 = (uint64_t)local_100;
            }
            *(uint64_u *)&local_120[24] = v5;
            *(uint32_u *)&local_120[16] = v2;
        } else {
            v5 = (uint64_t)local_100;
        }
        v6 = v3 + 16;
        v7 = v5 + 24;
        for (;;) {
            *(uint64_u *)(v7 - 24) = *(uint64_u *)(v6 - 16);
            v8 = v7 - 8;
            *(uint64_u *)v8 = v7;
            v9 = v7 - 16;
            *(uint64_u *)v9 = 3;
            v10 = *(uint32_u *)(v6 - 4);
            if (v10 == 0) goto continue_b10;
            v11 = *(ptr_u *)v6;
            v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
            if (v10 > 3) {
                v13 = sub_144d9c140(4, v12);
                if (v13 == 0) {
                    v13 = v7;
                }
                *(uint64_u *)v8 = v13;
                *(uint32_u *)v9 = v10;
            } else {
                v13 = v7;
            }
            memcpy(v13, v11, v12);
            *(uint32_u *)(v7 - 12) = v10;
        continue_b10:
            if ((uint64_t)v6 + 48 != v4 + (uint64_t)v3) {
                v6 = v6 + 64;
                v7 = v7 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_120[20] = v2;
    }
    sub_140073540(&g_14ab43058);
    v14 = *(ptr_u *)&local_120[24];
    v15 = *(uint32_u *)&local_120[20];
    if (v15 != 0) {
        v16 = v14;
        do {
            sub_140073530(local_120, v16->f0x0_32, v16->f0x4_32);
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_120[8]) == 0) goto continue_b22;
            v17 = v16->f0xc_32;
            if (v17 == 0) goto continue_b22;
            v18 = (void *)v16->f0x10_64;
            v19 = 0;
            do {
                v20 = v18 + v19;
                if (*(uint32_u *)(v20 + 4) == 0) {
                    sub_141bddb50(local_120, *(uint32_u *)v20, 0);
                }
                v19 = v19 + 12;
            } while (((uint64_t)v17 << 2) + ((uint64_t)v17 << 3) != v19);
        continue_b22:
            v16 = (void *)v16 + 64;
        } while ((uint64_t)v16 != ((uint64_t)v15 << 6) + (uint64_t)v14);
        v14 = *(ptr_u *)&local_120[24];
        v21 = *(uint32_u *)&local_120[20];
        if (v21 != 0) {
            v22 = (void *)v14 + 24;
            v23 = (uint64_t)v21 << 6;
            do {
                *(uint32_u *)(v22 - 12) = 0;
                v24 = v22 - 8;
                v25 = *(ptr_u *)v24;
                if (v22 != v25 && v25 != NULL) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v22 - 16) = 3;
                *(uint64_u *)v24 = 0;
                v22 = v22 + 64;
                v23 = v23 - 64;
            } while (v23 != 0);
            v14 = *(ptr_u *)&local_120[24];
        }
    }
    *(uint32_u *)&local_120[20] = 0;
    if (((v14 == NULL) | ((void *)local_100 == v14)) == 0) {
        sub_144d9c130(v14);
    }
    return;
}

void sub_141bddb50(struct s_141bddb50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141bddb50_32 *v1;
    struct s_141bddb50_33 *v2;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_141bddb50_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_1402499a0(v1, &local_30, a2, 1, 0);
        v2 = (struct s_141bddb50_33 *)local_30;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 6)(v2)   == 4) {
                v2->f0x100_8 = 1;
                sub_1407d0d60(v2, a3);
            }
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
