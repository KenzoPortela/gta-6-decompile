#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d11bc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d04cd0.h"
#include "unsorted/140d04ce0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/1417f52d0.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141848cd0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141ac9710.h"
#include "unsorted/144d0abc0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"
#include "unsorted/145f3b810.h"

void sub_144d11bc0(struct s_144d11bc0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v4, v24, v25;
    uint32_t v2, v3, v5, v6, v7, v8, v11, v15, v18, v29;
    struct s_144d11bc0_32 *v9;
    struct s_144d11bc0_34 *v10;
    struct s_144d11bc0_35 *v12;
    struct s_144d11bc0_37 *v13, *v14;
    uint64_t v16, v17, v19, v20, v21, v26, v27, v28, v30;
    void *v22, *v23, *v31, *v32;
    uint32_t local_90;
    uint8_t local_8c[44];
    uint8_t local_60[16];

    *(uint64_u *)&local_8c[12] = a4;
    sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), local_60);
    if (*(uint8_t *)local_60 != 1) {
        return;
    }
    *(uint32_u *)local_8c = 0;
    if (a3 == 0) {
        v1 = a1->f0x60_32;
        *(ptr_u *)&local_8c[4] = ((char *)((void *)a1)) + 96;
        v2 = 0;
        v3 = v1 - v2;
    } else {
        sub_140d3fc30(((struct s_140d3fc30_0 *)(*(uint64_u *)&local_8c[12])), local_60, local_8c);
        if (*(uint8_t *)local_60 != 1) {
            return;
        }
        v4 = *(uint32_u *)local_8c;
        v5 = a1->f0x60_32;
        local_90 = 0;
        *(ptr_u *)&local_8c[4] = ((char *)((void *)a1)) + 96;
        v6 = ((v4 >> 31) & v5) + v4;
        if (a3 == 1) {
            v1 = v5;
            v2 = v6;
            v3 = v1 - v2;
        } else {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(*(uint64_u *)&local_8c[12] + 32)), local_60, &local_90);
            if (*(uint8_t *)local_60 != 1) {
                return;
            }
            v7 = local_90;
            v8 = v7 + v6;
            if ((((int32_t)v8 > -1) & (v8 <= v5)) == 0) {
                v9 = (struct s_144d11bc0_32 *)a1->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_60)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
                sub_1417f52d0(v9, local_60);
                v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_60[8]));
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 != 1) {
                    return;
                }
                sub_140d0a190(v10, __noarg);
                return;
            }
            v2 = v6;
            v1 = v5;
            v3 = v7;
        }
    }
    v12 = (struct s_144d11bc0_35 *)a1->f0x28_64;
    v13 = (struct s_144d11bc0_37 *)sub_140d04ce0(v12->f0x80_32, ((void *)(*(uint64_u *)(v12->f0x98_64 + 72))));
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        ((struct class_14672fdc0 *)((struct class_14672fdc0 *)v13))->ctor(v12);
        v14 = v13;
    }
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_60)), v14);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_60)));
    v15 = *(uint32_u *)local_60;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    if ((((int32_t)v2 < 0) | ((int32_t)v2 > v1)) != 0) {
        return;
    }
    *(uint32_u *)&local_8c[24] = v2;
    *(uint64_u *)&local_8c[36] = v3;
    *(uint64_u *)&local_8c[28] = v2;
    if (v3 != 0) {
        v16 = *(uint64_u *)&local_8c[28];
        v17 = *(uint64_u *)&local_8c[36];
        while (v16 < *(uint64_u *)*(uint64_u *)&local_8c[4]) {
            v18 = *(uint32_u *)(a1->f0x58_64 + (v16 << 2));
            sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v13)) + 64)), local_60);
            if (*(uint8_t *)local_60 == 1) {
                sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)v13)) + 88)), ((void *)(v13->f0x70_64)), v13->f0x60_64 + 1);
                *(uint32_u *)(v13->f0x58_64 + (v13->f0x60_64 << 2) - 4) = v18;
            }
            if (v17 == 1) break;
            v16 = v16 + 1;
            v17 = v17 - 1;
        }
    }
    v19 = a1->f0x60_64;
    v20 = *(uint64_u *)&local_8c[36];
    if (v19 != v20) {
        v21 = *(uint64_u *)&local_8c[28];
        v22 = (void *)((v21 << 2) + a1->f0x58_64);
        memmove(v22, ((char *)(v22)) + (v20 << 2), (v19 - v20 - v21) << 2);
        v23 = *(ptr_u *)&local_8c[4];
        *(uint64_u *)v23 = *(uint64_u *)v23 - v20;
    } else {
        sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), 0);
    }
    v24 = *(uint32_u *)&local_8c[24];
    if (a3 < 3) {
        return;
    }
    v25 = a1->f0x60_32;
    v26 = v25 < v24 ? v25 : v24;
    v27 = 0;
    v28 = ~v26;
    do {
        v29 = *(uint32_u *)(*(uint64_u *)&local_8c[12] + (v27 << 2) + 80);
        sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
        v30 = a1->f0x60_64;
        if (v30 - 1 > v26) {
            v31 = (void *)(a1->f0x58_64 + (v26 << 2));
            memmove(((char *)(v31)) + 4, v31, (v30 + v28) << 2);
        }
        v32 = (void *)a1->f0x58_64;
        if (v32 != NULL) {
            *(uint32_u *)(((char *)(v32)) + (v26 << 2)) = v29;
        }
        v27 = v27 + 8;
        v26 = v26 + 1;
        v28 = v28 - 1;
    } while ((uint64_t)(a3 - 2) << 3 != v27);
    return;
}
