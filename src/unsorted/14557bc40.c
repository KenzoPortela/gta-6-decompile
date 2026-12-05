#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557bc40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14056e730.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/142570310.h"
#include "unsorted/144d9a260.h"

int32_t sub_14557bc40(struct s_14557bc40_0 *a1, struct s_14557bc40_1 *a2)
{
    int32_t v1, v32, v33;
    void *v2, *v12, *v13, *v15, *v22, *v23, *v27, *v28, *v29, *v34;
    uint64_t v3, v7, v8, v9, v11, v16, v18, v21, v30, v31;
    struct s_14557bc40_32 *v4;
    uint32_t v5, v14, v17, v24, v25, v26;
    struct s_14557bc40_33 *v6;
    bool v10;
    uint8_t v19, v20;
    int64_t v35;
    uint32_t local_4c;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return (uint64_t)(uint32_t)v1;
        }
    }
    do {
        v5 = v4->f0x0_32;
        a2->f0xb9_8 = 1;
        v6 = *(ptr_u *)&g_149a631e0;
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 != 0x1fffe) goto continue_14557bcb9;
            __trap("bp");
        continue_14557bcb9:
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 != v9) {
                v7 = v10 ? v7 : v9;
            } else {
                break;
            }
        }
        v6->f0x10_32 = v6->f0x10_32 + 1;
        v11 = v6->f0x28_64 + v8;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
        v12 = (void *)v6->f0x0_64;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = v12 + v6->f0x8_32 * (uint32_t)v7;
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v13);
        }
        v14 = a2->f0xa4_32;
        a2->f0xa4_32 = v14 + 1;
        if (a2->f0xb8_8 == 1) {
            v15 = (void *)a2->f0x98_64;
            v16 = v14;
        } else {
            v17 = a2->f0x94_32;
            if (v17 == a2->f0x90_32) {
                sub_140fdaec0((void *)a2 + 144, (v17 > 1 ? v17 >> 1 : 1) + v17);
                v18 = a2->f0x94_32;
            } else {
                v18 = v17;
            }
            v15 = (void *)a2->f0x98_64;
            a2->f0x94_32 = v18 + 1;
            v16 = (uint32_t)v18;
        }
        *(ptr_u *)(v15 + (v16 << 3)) = v13;
        v19 = *(uint8_t *)(a2->f0xa8_64 + 88);
        *(ptr_u *)v13 = (void *)sub_142570310;
        *(uint32_u *)(v13 + 8) = 0;
        *(uint8_t *)(v13 + 13) = 16;
        *(uint8_t *)(v13 + 12) = v19;
        v20 = *(uint8_t *)(a2->f0xb0_64 + 115);
        *(uint8_t *)(v13 + 11) = v20;
        *(ptr_u *)(v13 + 24) = a2;
        *(uint32_u *)(v13 + 32) = v5;
        v21 = *(uint64_u *)(a2->f0xb0_64 + 208) + (uint64_t)v20 * 528;
        v22 = (void *)(v21 + 1112);
        v23 = (void *)(v21 + 1116);
        v24 = *(uint32_u *)v23;
        if (v24 == *(uint32_u *)v22) {
            v25 = (v24 < 2 ? 1 : v24 >> 1) + v24;
            local_4c = v25;
            if (v25 < 65) {
                v26 = v24;
                v27 = (void *)(v21 + 1128);
            } else {
                v27 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
                v26 = *(uint32_u *)v23;
            }
            if (v26 != 0) {
                memcpy(v27, *(uint64_u *)(v21 + 1120), (uint64_t)v26 << 3);
            }
            v28 = (void *)(v21 + 1120);
            v29 = *(ptr_u *)v28;
            if (((v29 == NULL) | (v21 + 1128 == (uint64_t)v29)) == 0) {
                sub_144d9c130(v29);
            }
            *(ptr_u *)v28 = v27;
            *(uint32_u *)v22 = v25;
            v30 = *(uint32_u *)v23;
        } else {
            v30 = v24;
            v27 = *(ptr_u *)(v21 + 1120);
        }
        v31 = (uint32_t)v30;
        *(uint32_u *)v23 = v30 + 1;
        *(ptr_u *)(v27 + (v31 << 3)) = v13;
        v4 = (struct s_14557bc40_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v32 = a1->f0x98_32;
        v33 = v3 + 1;
        if (v33 >= v32) {
            v31 = (uint32_t)v32;
            continue;
        }
        v34 = (void *)a1->f0x90_64;
        v35 = (int64_t)v33 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v34 + (v35 << 3) - 8);
            if (v4 != NULL) break;
            if (v35 < v32) {
                v35 = v35 + 1;
            } else {
                break;
            }
        }
        v3 = v35 - 1;
        v31 = v32;
    } while (v4 != NULL);
    return v31;
}
