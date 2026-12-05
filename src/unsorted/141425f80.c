#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141425f80.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453defa0.h"

void sub_141425f80(struct s_141425f80_0 *a1, struct s_141425fd0_1 *a2, uint32_t a3, uint32_t a4)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    sub_141425fd0(a1->f0x8_64, a2, a3, a4); return;
}

int8_t sub_141425fd0(struct s_141425fd0_0 *a1, struct s_141425fd0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        for (;;) {
            v2 = *(uint8_t *)((void *)a1 + v3 + 52);
            if (*(uint32_u *)((void *)a1 + 136 + v2 * 56 + 20) == a3) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                v2 = 0xffffffff;
                break;
            }
        }
    }
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = 0;
        do {
            v5 = *(uint8_t *)((void *)a1 + v6 + 12);
            if (*(uint32_u *)((void *)a1 + 136 + v5 * 56 + 20) == a4) goto L_b7;
            v6 = v6 + 1;
        } while (v4 != v6);
        v5 = 0xffffffff;
    }
L_b7:
    if ((int32_t)((uint32_t)v5 | (uint32_t)v2) >= 0) {
        if ((uint8_t)sub_1414260d0(a1, (uint32_t)v5, (uint32_t)v2) != 0) {
            v7 = a2->f0x168_32;
            if (v7 != -1) {
                *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v2 * 56 + 168) = a4;
                v8 = v7 >> 5;
                v9 = (uint64_t)a1 + (uint64_t)(uint32_t)v5 * 56 + 136 + (v8 << 2) + 40;
                *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1414260d0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v9, *v11, *v12, *v16;
    uint32_t v5, v8, v14, v15;
    uint64_t v6, v7, v10, v13, v17;

    if (a2 == -1) {
        return 0;
    }
    if (a3 == -1) {
        return 0;
    }
    v1 = a1 + (uint64_t)a2 * 56;
    v2 = v1 + 144;
    v3 = *(ptr_u *)v2;
    v4 = v1 + 140;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            if (*(uint32_u *)(v3 + v6) == a3) {
                return 1;
            }
            v6 = v6 + 4;
            if ((uint64_t)v5 << 2 == v6) break;
        }
    }
    v7 = (uint64_t)a1 + 136 + (uint64_t)a3 * 56;
    v8 = *(uint32_u *)(v7 + 4);
    if (v8 != 0) {
        v9 = *(ptr_u *)(v7 + 8);
        v10 = 0;
        for (;;) {
            if (*(uint32_u *)(v9 + v10) == a2) {
                return 0;
            }
            v10 = v10 + 4;
            if ((uint64_t)v8 << 2 == v10) break;
        }
    }
    v11 = v1 + 136;
    v12 = (void *)(v7 + 36);
    *(uint8_t *)v12 = *(uint8_t *)v12 + 1;
    if (v5 != *(uint32_u *)v11) {
        v13 = v5;
    } else {
        v14 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = *(uint32_u *)v4;
        if (v15 != 0) {
            v16 = *(ptr_u *)v2;
            if (v15 != 1) {
                memcpy(v3, v16, (uint64_t)v15 << 2);
            } else {
                *(uint32_u *)v3 = *(uint32_u *)v16;
            }
        }
        v17 = *(uint64_u *)v2;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)v2 = v3;
        *(uint32_u *)v11 = v14;
        v13 = *(uint32_u *)v4;
    }
    *(uint32_u *)v4 = (uint32_t)v13 + 1;
    *(uint32_u *)(v3 + (v13 << 2)) = a3;
    return 1;
}
