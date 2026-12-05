#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccbcf0.h"
#include "unsorted/140008c80.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1414329a0.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144e4cd10.h"

void sub_143ccbcf0(struct s_143ccbcf0_0 *a1, uint64_t a2, struct s_144e4e010_0 *a3)
{
    struct s_143ccbcf0_32 *v1, *v13;
    struct s_143ccbcf0_35 *v2;
    struct s_143ccbcf0_36 *v3;
    uint32_t v4, v5, v6, v12, v14, v16;
    struct s_143ccbcf0_37 *v7;
    struct s_143ccbcf0_38 *v8;
    uint64_t v9, v10, v11;
    struct s_143ccbcf0_33 *v15;
    struct s_143ccbcf0_34 *v17;
    uint8_t local_108[20];
    uint8_t local_f4[20];
    uint8_t local_e0[34];
    uint8_t local_b8[20];
    uint8_t local_a0[16];

    v1 = (struct s_143ccbcf0_32 *)a1->f0x210_64;
    if (v1->f0x3c_16 == 0) {
        v2 = (struct s_143ccbcf0_35 *)a1->f0x218_64;
        if (v2->f0x3c_16 != 0) {
            sub_144da60a0(local_e0, (void *)v2 + 24, 26, 0x687ad00d);
            if (*(uint8_t *)&local_e0[33] != 0) {
                return;
            }
            for (;;) {
                v3 = *(ptr_u *)&local_e0[8];
                if (v3->f0xf_8 != 26) goto continue_b18;
                v4 = v3->f0x18_32;
                v5 = v3->f0x1c_32;
                v6 = v3->f0x20_32;
                v7 = (struct s_143ccbcf0_37 *)v3->f0x28_64;
                sub_140008c80(v7, local_a0);
                v8 = *(ptr_u *)&local_a0[8];
                if (v8 == NULL) goto continue_b18;
                v9 = v8->f0x8_64;
                v10 = (uint64_t)v8->f0x4_32 & 0x7fffffff;
                if (v10 == 0) goto continue_b18;
                v11 = 0;
                while (*(uint32_u *)((v9 == 1 ? 0 : v9 + (uint64_t)v8 + 8) + v11) != 0x13187d06) {
                    v11 = v11 + 4;
                    if (v10 << 2 == v11) goto continue_b18;
                }
                v12 = a1->f0x280_32;
                v13 = (struct s_143ccbcf0_32 *)a1->f0x210_64;
                *(uint32_u *)local_f4 = v12;
                *(uint32_u *)&local_f4[4] = 0;
                *(uint32_u *)&local_f4[8] = v4;
                v14 = v5 | 0x80000000;
                *(uint32_u *)&local_f4[12] = v14;
                *(uint32_u *)&local_f4[16] = v6;
                sub_144e4df30((void *)v13 + 24, v7->f0x40_32, v7, local_f4);
                *(uint32_u *)local_108 = v12;
                *(uint32_u *)&local_108[4] = 0;
                *(uint32_u *)&local_108[8] = v4;
                *(uint32_u *)&local_108[12] = v14;
                *(uint32_u *)&local_108[16] = v6;
                sub_144e4df30(a3, v7->f0x40_32, v7, local_108);
                sub_144e4e790(*(uint64_u *)&local_e0[8]);
            continue_b18:
                sub_144db7670(local_e0);
                if (*(uint8_t *)&local_e0[33] == 1) {
                    return;
                }
            }
        }
    }
    sub_144da60a0(local_e0, (void *)v1 + 24, 26, 0x687ad00d);
    if (*(uint8_t *)&local_e0[33] != 0) {
        return;
    }
    do {
        v15 = *(ptr_u *)&local_e0[8];
        if (v15->f0xf_8 == 26) {
            v16 = v15->f0x20_32;
            *(uint64_u *)local_b8 = v15->f0x10_64;
            *(uint64_u *)&local_b8[8] = v15->f0x18_64;
            *(uint32_u *)&local_b8[16] = v16;
            v17 = (struct s_143ccbcf0_34 *)v15->f0x28_64;
            sub_144e4df30(a3, v17->f0x40_32, v17, local_b8);
        }
        sub_144db7670(local_e0);
    } while (*(uint8_t *)&local_e0[33] != 1);
    return;
}
