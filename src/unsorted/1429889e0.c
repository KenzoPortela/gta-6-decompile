#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429889e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402e6f00.h"
#include "unsorted/14076ad40.h"
#include "unsorted/141fb9e50.h"
#include "unsorted/14542ba00.h"

int32_t sub_1429889e0(struct s_1429889e0_0 *a1, struct s_1429889e0_1 *a2)
{
    uint32_t v1, v11, v12, v17, v19, v20, v21, v22, v24;
    struct s_1429889e0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6, v10;
    void *v8, *v9, *v13, *v15, *v16, *v18, *v23;
    uint16_t v14;
    uint8_t local_50[34];

    if ((uint8_t)sub_141fb9e50(a2, sub_14076ad40(a1, a2)) == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0xc_32;
    if (v1 == a1->f0x8_32) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147bc1410;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) {
            return 0xffffffff;
        }
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 != v5) {
            v3 = v6 ? v3 : v5;
        } else {
            break;
        }
    }
    v2->f0x10_32 = v2->f0x10_32 + 1;
    v7 = v2->f0x28_64 + v4;
    *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
    v8 = (void *)v2->f0x0_64;
    v9 = v8 + v2->f0x8_32 * (uint32_t)v3;
    v10 = v8 == NULL;
    if (v10 || v2->f0x18_64 == 0) {
        if (v10) {
            return 0xffffffff;
        }
    } else {
        sub_14004c030(v2, v9);
    }
    sub_14542ba00(v9);
    v11 = a1->f0xc_32;
    a1->f0xc_32 = v11 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v11 << 3) + 16) = v9;
    v12 = a2->f0x48_32;
    v13 = v9 + 72;
    *(uint32_u *)v13 = v12;
    if (v12 == 1 || v12 == 2) {
        *(uint32_u *)(v9 + 76) = a2->f0x4c_32;
    } else if (v12 == 0) {
        *(uint64_u *)(v9 + 76) = a2->f0x4c_64;
    }
    *(uint64_u *)(v9 + 148) = a2->f0x94_64;
    *(uint32_u *)(v9 + 156) = a2->f0x9c_32;
    v14 = a2->f0x56_16;
    v15 = v9 + 86;
    *(uint16_u *)v15 = v14;
    v16 = v9 + 168;
    *(uint64_u *)v16 = a2->f0xa8_64;
    *(uint32_u *)(v9 + 92) = a2->f0x5c_32;
    if (v9 == a2) {
        v17 = v14;
    } else {
        v18 = v9 + 4;
        *(uint32_u *)v18 = 0;
        v19 = a2->f0x4_32;
        if (v19 == 0) {
            v17 = v14;
        } else {
            if (*(uint32_u *)v9 < v19) {
                *(uint32_u *)v9 = v19;
            }
            memcpy(v9 + 8, (void *)a2 + 8, (uint64_t)v19 << 3);
            *(uint32_u *)v18 = v19;
            v17 = *(uint16_u *)v15;
        }
    }
    *(uint64_u *)(v9 + 128) = a2->f0x80_64;
    *(v256_u *)(v9 + 96) = *(v256_u *)((void *)a2 + 96);
    *(uint32_u *)(v9 + 136) = a2->f0x88_32;
    v20 = a2->f0x58_32;
    *(uint32_u *)(v9 + 88) = v20;
    *(uint32_u *)(v9 + 176) = a2->f0xb0_32;
    *(uint32_u *)(v9 + 182) = a2->f0xb6_32;
    *(uint16_u *)(v9 + 186) = a2->f0xba_16;
    v21 = a2->f0xa0_32;
    *(uint32_u *)(v9 + 160) = v21;
    v22 = a2->f0xbc_32;
    *(uint32_u *)(v9 + 188) = v22;
    *(uint16_u *)(v9 + 180) = 1;
    v23 = v9 + 84;
    *(uint8_t *)v23 = v1;
    if ((v17 & 0x101) == 0) {
        *(uint32_u *)&local_50[4] = 0;
        v24 = *(uint32_u *)v13;
        *(uint32_u *)local_50 = v24;
        if (v24 == 2 || v24 == 1) {
            *(uint32_u *)&local_50[4] = *(uint32_u *)(v9 + 76);
        } else if (v24 == 0) {
            *(uint64_u *)&local_50[4] = *(uint64_u *)(v9 + 76);
        }
        *(uint64_u *)&local_50[16] = *(uint64_u *)v16;
        *(uint32_u *)&local_50[28] = v22;
        *(uint32_u *)&local_50[24] = v21;
        *(uint16_u *)&local_50[32] = v17;
        *(uint32_u *)&local_50[12] = v20;
        VCALL(a1, 14)(a1, local_50, v21, v22);
        v17 = *(uint16_u *)v15;
    }
    if (!((v17 >> 10) & 1)) {
        VCALL(a1, 17)(a1, v9, v1, *(uint64_u *)v16);
    }
    return (int32_t)*(int8_t *)v23;
}
