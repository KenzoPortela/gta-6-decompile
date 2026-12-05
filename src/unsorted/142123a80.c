#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142123a80.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140073530.h"
#include "unsorted/140073540.h"
#include "unsorted/1400735c0.h"
#include "unsorted/140661a20.h"
#include "unsorted/14315c4e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1454f86a0.h"

void sub_142123a80(struct s_142123a80_0 *a1, uint32_t a2)
{
    struct s_142123a80_32 *v1;
    uint32_t v2, v10, v15, v17, v18, v22;
    void *v3, *v6, *v11, *v19, *v21, *v23, *v25;
    uint64_t v4, v5, v7, v8, v9, v12, v13, v20, v24, v26;
    struct s_142123a80_33 *v14, *v16;
    uint32_t local_128;
    uint8_t local_120[32];
    uint8_t local_100[192];

    v1 = (struct s_142123a80_32 *)sub_144eda390(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1454f86a0(&local_128, a1->f0x60_32, 0);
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
            if (v10 == 0) goto continue_b7;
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
        continue_b7:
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
            v17 = v16->f0x0_32;
            if (v17 == local_128) goto continue_b12;
            sub_140073530(local_120, v17, v16->f0x4_32);
            v18 = v16->f0xc_32;
            if (v18 != 0) {
                v19 = (void *)v16->f0x10_64;
                v20 = 0;
                do {
                    v21 = v19 + v20;
                    if (*(uint32_u *)(v21 + 4) == 0) {
                        sub_14315c4e0(local_120, *(uint32_u *)v21);
                    }
                    v20 = v20 + 12;
                } while (((uint64_t)v18 << 2) + ((uint64_t)v18 << 3) != v20);
            }
        continue_b12:
            v16 = (void *)v16 + 64;
        } while ((uint64_t)v16 != ((uint64_t)v15 << 6) + (uint64_t)v14);
        v14 = *(ptr_u *)&local_120[24];
        v22 = *(uint32_u *)&local_120[20];
        if (v22 != 0) {
            v23 = (void *)v14 + 24;
            v24 = (uint64_t)v22 << 6;
            do {
                *(uint32_u *)(v23 - 12) = 0;
                v25 = v23 - 8;
                v26 = *(uint64_u *)v25;
                if ((uint64_t)v23 != v26 && v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(v23 - 16) = 3;
                *(uint64_u *)v25 = 0;
                v23 = v23 + 64;
                v24 = v24 - 64;
            } while (v24 != 0);
            v14 = *(ptr_u *)&local_120[24];
        }
    }
    *(uint32_u *)&local_120[20] = 0;
    if (((v14 == NULL) | ((void *)local_100 == v14)) == 0) {
        sub_144d9c130(v14);
    }
    return;
}
