#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cec2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/143cccb50.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"

void sub_143cec2a0(uint32_t a1, uint8_t a2, void *a3)
{
    uint32_t v1, v5, v8, v12, v15;
    void *v2, *v4, *v10;
    uint64_t v3, v6, v7, v11, v13, v14;
    struct s_143cec2a0_34 *v9;
    uint8_t v16;
    uint8_t local_119;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[56];
    uint8_t local_d0[8];
    uint8_t local_c8[24];
    uint8_t local_b0[8];
    uint8_t local_a8[97];

    local_119 = a2;
    *(uint32_u *)&local_118[4] = a1;
    *(ptr_u *)&local_108[48] = a3;
    sub_140644b10(local_d0, 2);
    v1 = *(uint32_u *)&g_1492df6b4;
    if (v1 == 0) {
        sub_140644920(local_d0);
        return;
    }
    v2 = *(ptr_u *)&g_1492df6b8;
    *(uint64_u *)&local_108[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 == 0) goto continue_b16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v5 < 0) {
            v6 = *(uint64_u *)*(uint64_u *)&local_108[40] + ((v5 & 0xf) << 6);
            v7 = *(uint64_u *)(*(uint64_u *)(v6 + 5520) + ((v5 >> 4) & 0xffff) * *(uint32_u *)(v6 + 5532)) & 0xffffffffffffff;
        } else {
            v7 = 0;
        }
        sub_1454bfed0(local_118, *(uint32_u *)(v4 + 4));
        v8 = *(uint32_u *)local_118;
        if (v8 == 0) goto continue_b16;
        v9 = (struct s_143cec2a0_34 *)sub_144f61f30(v8);
        if (v9 == NULL || v9->f0x344_8 == 7) goto continue_b16;
        v10 = (void *)sub_144f61f30(*(uint32_u *)local_118);
        *(uint16_u *)&local_a8[32] = 0;
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_a8[96] = 1;
        sub_140066080(v10, 0, local_a8, 1, 0);
        v11 = *(uint64_u *)&g_14abce178;
        v12 = *(uint32_u *)*(uint64_u *)&local_108[48];
        local_110 = v7;
        if (((v11 + 0x1fffff >= v7) & (v11 <= v7)) == 1) {
            v13 = *(uint64_u *)&g_14abce1e8;
            v14 = (uint64_t)&local_110 - v13;
            if (((v14 > 0xffffff) | ((uint64_t)&local_110 < v13)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                v7 = local_110;
            }
        }
        v15 = *(uint32_u *)&local_118[4];
        v16 = local_119;
        *(uint64_u *)local_108 = v7;
        *(uint32_u *)&local_108[8] = v15;
        *(uint32_u *)&local_108[12] = 0;
        *(uint8_t *)&local_108[16] = v16;
        *(uint32_u *)&local_108[20] = 0;
        *(uint32_u *)&local_108[17] = 0;
        *(uint32_u *)&local_108[24] = v12;
        *(uint32_u *)&local_108[28] = 0;
        *(ptr_u *)local_c8 = local_108;
        *(uint64_u *)&local_c8[16] = 0x100000004;
        *(ptr_u *)&local_c8[8] = local_b0;
        sub_140b7b6b0(local_c8);
        if (*(uint8_t *)&local_a8[96] == 1) {
            sub_140065fd0(local_a8, __noarg);
        }
    continue_b16:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    sub_140644920(local_d0);
    return;
}
