#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f38d0.h"
#include "unsorted/1402abb20.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140831c50.h"
#include "unsorted/140832890.h"
#include "unsorted/1413ab2b0.h"
#include "unsorted/145647140.h"

void sub_1453f38d0(struct s_1453f38d0_0 *a1, struct s_1453f38d0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v9, v10, v11, v13, v18, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v12, v14, v15, v16, v17, v20, v21, v23, v24, v25, v26, v27;
    uint16_t v19;
    uint8_t local_108[32];
    uint8_t local_e8[12];
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[24];
    uint8_t local_a8[64];
    uint8_t local_68[12];
    uint32_t local_58;
    uint8_t local_54[12];
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_43 = a3;
    v1 = a2->f0x14_32;
    v2 = v1 & 0xffff;
    if (v2 == 0) {
        v3 = 0;
        v4 = (uint64_t)local_108;
    } else {
        __chkstk();
        v3 = (uint64_t)local_108 - ((uint32_t)(((uint64_t)(uint16_t)v1 << 1) + 15) & 0xfffffff0);
        v4 = v3;
    }
    *(uint64_u *)local_c0 = v3;
    *(uint32_u *)&local_c0[8] = v2;
    if ((uint16_t)a2->f0x14_32 != 0) {
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = v3 + v6 + 1;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
            v3 = *(uint64_u *)local_c0;
            v8 = v3 + v6 + 1;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
            v5 = v5 + 1;
        } while (v5 < (uint16_t)a2->f0x14_32);
    }
    v9 = a1->f0x8_32;
    v10 = a1->f0x0_32;
    v11 = v9 + v10;
    if (v11 == 0) {
        v12 = 0;
    } else {
        __chkstk();
        v12 = v4 - ((uint64_t)v11 << 4);
        v4 = v12;
    }
    *(uint64_u *)local_e8 = v12;
    *(uint32_u *)&local_e8[8] = v11;
    *(ptr_u *)local_108 = &local_44;
    *(ptr_u *)local_a8 = local_e8;
    *(ptr_u *)&local_a8[8] = a2;
    *(ptr_u *)&local_a8[16] = local_108;
    *(ptr_u *)&local_a8[24] = local_54;
    *(uint32_u *)local_54 = 0;
    *(ptr_u *)&local_a8[32] = local_c0;
    local_44 = 0;
    local_42 = 0;
    local_c8 = 0x3f000000;
    *(ptr_u *)&local_108[8] = &local_58;
    local_58 = 0;
    *(ptr_u *)&local_108[16] = a2;
    *(ptr_u *)&local_a8[40] = &local_43;
    *(ptr_u *)&local_a8[48] = &local_c8;
    *(ptr_u *)&local_108[24] = &local_42;
    local_c4 = 0x3da3d70a;
    *(ptr_u *)&local_a8[56] = &local_c4;
    if (v10 == 0) {
        v13 = v9;
        v14 = 0;
    } else {
        v14 = 0;
        do {
            sub_140831c50(local_a8, (uint32_t)v14, *(uint64_u *)(a1->f0x20_64 + (v14 << 3)));
            v14 = v14 + 1;
        } while (v14 < a1->f0x0_32);
        v13 = a1->f0x8_32;
    }
    if (v13 != 0) {
        *(uint64_u *)&local_54[4] = (uint32_t)v14;
        v15 = 0;
        v16 = 0;
        for (;;) {
            sub_140831c50(local_a8, (uint32_t)(*(uint64_u *)&local_54[4] + v15), a1->f0x40_64 + v16);
            v17 = a1->f0x8_32;
            v15 = v15 + 1;
            if (v15 >= v17) break;
            v16 = v16 + 96;
        }
    } else {
        v17 = 0;
    }
    v18 = local_58;
    if (v18 == 0) {
        return;
    }
    if (v18 != *(uint32_u *)local_54 || local_42 == 1) {
        v19 = a2->f0x14_32;
        if (v19 == 0) {
            *(uint64_u *)local_68 = 0;
            *(uint32_u *)&local_68[8] = 0;
            v20 = 0;
            memset(v20, 0, (uint32_t)v19 << 3);
        } else {
            __chkstk();
            v21 = v4 - ((uint32_t)(((uint64_t)v19 << 3) + 15) & 0xfffffff0);
            *(uint64_u *)local_68 = v21;
            *(uint32_u *)&local_68[8] = v19;
            if (v19 != 2) {
                memset(v21, 0, (uint32_t)v19 << 3);
            } else {
                *(uint128_t *)v21 = 0;
            }
        }
        *(ptr_u *)local_d8 = &local_41;
        *(ptr_u *)&local_d8[8] = local_68;
        v22 = 0;
        for (;;) {
            *(ptr_u *)local_a8 = local_e8;
            *(ptr_u *)&local_a8[8] = local_c0;
            *(ptr_u *)&local_a8[16] = &local_42;
            local_41 = 0;
            *(ptr_u *)&local_a8[24] = local_68;
            *(ptr_u *)&local_a8[32] = local_d8;
            if (a1->f0x0_32 == 0) {
                v23 = 0;
            } else {
                v23 = 0;
                do {
                    sub_140832890(local_a8, (uint32_t)v23, *(uint64_u *)(a1->f0x20_64 + (v23 << 3)));
                    v23 = v23 + 1;
                } while (v23 < a1->f0x0_32);
                v17 = a1->f0x8_32;
            }
            if ((uint32_t)v17 != 0) {
                *(uint64_u *)&local_54[4] = (uint32_t)v23;
                v24 = 0;
                v25 = 0;
                for (;;) {
                    v26 = a1->f0x40_64;
                    v27 = *(uint64_u *)&local_54[4];
                    *(uint64_u *)&local_c0[16] = v24;
                    sub_140832890(local_a8, (uint32_t)(v27 + v25), v26 + v24);
                    v17 = a1->f0x8_32;
                    v25 = v25 + 1;
                    v24 = *(uint64_u *)&local_c0[16] + 96;
                    if (v25 >= v17) break;
                }
            } else {
                v17 = 0;
            }
            if (v22 > 2) {
                return;
            }
            if ((local_41 & 1) == 0) {
                return;
            }
            v22 = v22 + 1;
        }
    }
    return;
}
