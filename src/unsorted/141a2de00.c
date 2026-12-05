#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2de00.h"

struct s_141a2de00_0 *sub_141a2de00(struct s_141a2de00_0 *a1, struct s_141a2de00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v16, v19, v22;
    uint64_t v9, v11, v13, v14, v15, v17, v18, v20, v21, v23;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0xa0_32;
    if (v1 != a1->f0xa0_32) {
        a1->f0xa0_32 = v1;
    }
    v2 = a2->f0x40_32;
    if (v2 != a1->f0x40_32) {
        a1->f0x40_32 = v2;
    }
    v3 = a2->f0x58_32;
    if (v3 != a1->f0x58_32) {
        a1->f0x58_32 = v3;
    }
    v4 = a2->f0x70_32;
    if (v4 != a1->f0x70_32) {
        a1->f0x70_32 = v4;
    }
    v5 = a2->f0x88_32;
    if (v5 != a1->f0x88_32) {
        a1->f0x88_32 = v5;
    }
    v6 = a2->f0x338_32;
    if (v6 != a1->f0x338_32) {
        a1->f0x338_32 = v6;
    }
    a1->f0xc4_32 = a2->f0xc4_32;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x124_32 = a2->f0x124_32;
    a1->f0x144_32 = a2->f0x144_32;
    a1->f0x164_32 = a2->f0x164_32;
    a1->f0xa8_32 = a2->f0xa8_32;
    v7 = a2->f0x368_32;
    if (a1->f0x368_32 != v7) {
        a1->f0x368_32 = v7;
    }
    a1->f0x370_32 = a2->f0x370_32;
    a1->f0x350_32 = a2->f0x350_32;
    a1->f0x374_32 = a2->f0x374_32;
    v8 = a2->f0x1a4_32;
    v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    if (a1->f0x1a0_32 >= v8) {
        v10 = a1->f0x1a4_32;
        if (v10 >= v8) {
            if (v8 != 0) {
                v11 = 0;
                do {
                    v12 = *(uint32_u *)((void *)a2 + v11 + 440);
                    v13 = (uint64_t)a1 + v11 + 440;
                    if (v12 != *(uint32_u *)v13) {
                        *(uint32_u *)v13 = v12;
                    }
                    v11 = v11 + 24;
                } while (v9 != v11);
            }
        } else {
            if (v10 == 0) {
                v14 = 0;
            } else {
                v15 = 0;
                do {
                    v16 = *(uint32_u *)((void *)a2 + v15 + 440);
                    v17 = (uint64_t)a1 + v15 + 440;
                    if (v16 != *(uint32_u *)v17) {
                        *(uint32_u *)v17 = v16;
                    }
                    v15 = v15 + 24;
                } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) != v15);
                v14 = a1->f0x1a4_32;
            }
            if ((uint64_t)a2 + 424 + v14 * 24 != (uint64_t)a2 + v9 + 424) {
                v18 = (v14 << 3) + (v14 << 4);
                do {
                    v19 = *(uint32_u *)((void *)a2 + v18 + 440);
                    v20 = (uint64_t)a1 + 424 + v18;
                    *(uint128_u *)v20 = 0;
                    *(uint32_u *)(v20 + 16) = v19;
                    v18 = v18 + 24;
                } while (v9 != v18);
            }
        }
    } else {
        a1->f0x1a4_32 = 0;
        v21 = 0;
        do {
            v22 = *(uint32_u *)((void *)a2 + v21 + 440);
            v23 = (uint64_t)a1 + 424 + v21;
            *(uint128_u *)v23 = 0;
            *(uint32_u *)(v23 + 16) = v22;
            v21 = v21 + 24;
        } while (v9 != v21);
    }
    a1->f0x1a4_32 = v8;
    a1->f0x378_32 = a2->f0x378_32;
    return a1;
}
