#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3c4f0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140a03670.h"
#include "unsorted/141b852c0.h"
#include "unsorted/144d9a260.h"

void sub_141a3c4f0(struct s_141a3c4f0_0 *a1)
{
    uint32_t v1;
    struct s_141a3c4f0_0 *v2;
    uint64_t v3;
    int32_t v4, v6;
    bool v5;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = a1;
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 2856;
        if (*(uint32_u *)v3 != 0) {
            sub_141a3c560(a1, v3 + 8);
        }
        v4 = v1 + 1;
        v5 = v4 >= v2->f0x10_16;
        v6 = v5 ? 0 : v4;
        v2 = v5 ? NULL : v2;
        v1 = v6;
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return;
}

void sub_141a3c560(struct s_141a3c560_0 *a1, struct s_141a3c560_1 *a2)
{
    uint32_t v1, v10, v16;
    uint16_t v2, v17, v20;
    struct s_141a3c560_32 *v3, *v5, *v7, *v12, *v19, *v21;
    uint64_t v4, v6, v8, v11, v14, v15, v18;
    void *v9;
    int32_t v13;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = a1->f0x170_16;
        if (a1->f0x160_8 == 0) {
            if (v2 != 0) {
                v3 = (struct s_141a3c560_32 *)a1->f0x168_64;
                v4 = 0;
                do {
                    if (*(uint32_u *)((void *)v3 + v4) == v1) goto L_b14;
                    v4 = v4 + 16;
                } while ((uint32_t)v2 << 4 != v4);
            }
        } else if (v2 != 0) {
            v5 = (struct s_141a3c560_32 *)a1->f0x168_64;
            v6 = v2;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + (v8 << 4);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= v1 ? v8 : ~v8 + v6;
                v7 = (struct s_141a3c560_32 *)(v10 < v1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + ((uint32_t)v2 << 4) && v7->f0x0_32 == v1) goto L_b14;
        }
        a1->f0x160_8 = 0;
        if (v2 == a1->f0x172_16) {
            sub_141a3c750((void *)a1 + 360, (uint64_t)v2 + 16, v2);
            v11 = a1->f0x170_16;
        } else {
            v11 = v2;
        }
        v12 = (struct s_141a3c560_32 *)a1->f0x168_64;
        a1->f0x170_16 = v11 + 1;
        *(uint32_u *)((void *)v12 + ((uint32_t)(uint16_t)v11 << 4)) = a2->f0x8_32;
    }
L_b14:
    v13 = a2->f0xb18_32;
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = (uint64_t)a2 + v14 + 208;
            v16 = *(uint32_u *)v15;
            if (v16 == 0) goto continue_b17;
            if ((uint8_t)sub_141b852c0((void *)a1 + 352, v16) != 0) goto continue_b17;
            a1->f0x160_8 = 0;
            v17 = a1->f0x170_16;
            if (v17 != a1->f0x172_16) {
                v18 = v17;
            } else {
                sub_141a3c750((void *)a1 + 360, (uint64_t)v17 + 16, v17);
                v18 = a1->f0x170_16;
            }
            v19 = (struct s_141a3c560_32 *)a1->f0x168_64;
            a1->f0x170_16 = v18 + 1;
            *(uint32_u *)((void *)v19 + ((uint32_t)(uint16_t)v18 << 4)) = *(uint32_u *)v15;
        continue_b17:
            v14 = v14 + 264;
        } while ((uint64_t)(((int64_t)v13 << 8) + ((int64_t)v13 << 3)) != v14);
    }
    if (a1->f0x160_8 == 0) {
        v20 = a1->f0x170_16;
        if (v20 != 0) {
            v21 = (struct s_141a3c560_32 *)a1->f0x168_64;
            sub_140a03670(v21, (void *)v21 + ((uint32_t)v20 << 4), v20);
        }
        a1->f0x160_8 = 1;
    }
    return;
}

void sub_141a3c750(struct s_141a3c750_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 4;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
            }
            v5 = v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
