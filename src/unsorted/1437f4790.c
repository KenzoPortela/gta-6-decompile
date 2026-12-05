#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437f4790.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1412854e0.h"

void sub_1437f4790(struct s_1437f4790_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3, *v7;
    struct s_1437f4790_33 *v4;
    struct s_1437f4790_34 *v5;
    struct s_1437f4790_35 *v8;
    struct s_1437f4790_36 *v9;
    uint8_t local_78[107];

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x154_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_1437f4790_34 *)v4->f0x48_64;
    if (v5 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v6 = a1->f0x0_32;
    v7 = v2 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
        return;
    }
    v8 = *(ptr_u *)v7;
    if (v8 != NULL && (v8->f0x154_8 & 1) != 0) {
        v9 = (struct s_1437f4790_36 *)v8->f0x48_64;
        if (v9 != NULL) {
            if (((uint32_t)28 >> (v9->f0x30_32 & 0x1f)) & 1) {
                *(ptr_u *)local_78 = v5;
                *(uint64_u *)&local_78[8] = 0xffffffff00000000;
                *(uint128_t *)&local_78[32] = 0;
                *(uint64_u *)&local_78[48] = 0;
                *(uint64_u *)&local_78[56] = 0x3f80000000000000;
                *(uint128_t *)&local_78[64] = 0;
                *(uint64_u *)&local_78[80] = 0;
                *(uint64_u *)&local_78[88] = 0x3f80000000000000;
                *(uint16_u *)&local_78[105] = 0;
                *(uint32_u *)&local_78[20] = 0xffffffff;
                *(uint32_u *)&local_78[16] = a1->f0xc_32;
                *(uint32_u *)&local_78[96] = ((uint32_t)a1->f0x8_8 ^ 1) << 10;
                *(uint8_t *)&local_78[104] = 1;
                *(uint32_u *)&local_78[100] = 0xcc25973c;
                sub_1412854e0(v9, local_78);
            }
        }
    }
    return;
}
