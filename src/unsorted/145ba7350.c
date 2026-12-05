#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba7350.h"
#include "unsorted/141615120.h"
#include "unsorted/141642050.h"
#include "unsorted/1428d4d50.h"

int8_t sub_145ba7350(struct s_145ba7360_0 *a1, void *a2)
{
    return sub_145ba7360(a1, a2);
}

int8_t sub_145ba7360(struct s_145ba7360_0 *a1, void *a2)
{
    uint32_t v1;
    int32_t v2, v4;
    uint8_t v3;

    if (a1->f0x25_8 == 0) {
        v1 = a1->f0x18_32;
        if ((int32_t)(v1 + 48) <= *(int32_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x24_8 ^ 1) << 3) + 20)) {
            v2 = a1->f0x10_32;
            sub_145ba73d0(a2, (v2 >> 3) + a1->f0x0_64, 0, ((uint32_t)v2 & 7) + v1);
            v3 = 1;
            v4 = a1->f0x18_32 + 48;
            a1->f0x18_32 = v4;
            if (v4 <= (int32_t)a1->f0x20_32) {
                return v3;
            }
            a1->f0x20_32 = v4;
            return v3;
        }
    }
    sub_1428d5100(a1);
    return 0;
}

void sub_145ba73d0(void *a1, void *a2, uint32_t a3, int32_t a4)
{
    uint64_t r14;
    void *v1, *v9, *v13, *v16;
    uint32_t v2, v3, v4, v6, v7, v15, v17;
    int32_t v5;
    uint64_t v8, v11, v14;
    uint8_t v10, v12;

    v1 = a2 + (a4 >> 3);
    v2 = (uint32_t)a4 & 7;
    if (v2 != 0) {
        v3 = 8 - v2;
        sub_141642050(a1, lshr32(254, (uint8_t)v2) & *(uint8_t *)v1, v3, a3);
        v4 = v2 | 0x28;
        v5 = a3 + v3;
        v1 = v1 + 1;
        r14 = v4;
    } else {
        v5 = a3;
        v4 = 48;
    }
    v6 = v4 >> 3;
    v7 = (uint32_t)v5 & 7;
    v8 = v5 >> 3;
    if (v7 != 0) {
        v9 = a1 + v8;
        v10 = 8 - v7;
        v11 = 0;
        v12 = *(uint8_t *)v9;
        do {
            v13 = v1 + v11;
            v14 = (uint64_t)v9 + 1 + v11;
            *(uint8_t *)(v14 - 1) = lshr32((uint32_t)*(uint8_t *)v13, (uint8_t)v7) | (v12 & shl32(255, v10));
            v15 = shl32((uint32_t)*(uint8_t *)v13, v10) | (*(uint8_t *)v14 & lshr32(255, (uint8_t)v7));
            *(uint8_t *)v14 = v15;
            v11 = v11 + 1;
            v12 = v15;
        } while (v6 != (uint32_t)v11);
        v16 = v1 + v11;
    } else {
        memcpy(a1 + v8, v1, v6);
        v16 = v1 + v6;
    }
    v17 = v4 & 7;
    if (v17 != 0) {
        sub_141642050(a1, lshr32((uint32_t)*(uint8_t *)v16, (uint8_t)(8 - (uint8_t)v17)), v17, v5 + (v4 & 0xfffffff8)); return;
    }
    return;
}
