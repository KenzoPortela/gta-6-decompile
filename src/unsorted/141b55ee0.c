#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b55ee0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/141b56030.h"

int32_t sub_141b55ee0(struct s_141b55ee0_0 *a1, struct s_141b55ee0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v10, v13, v16;
    uint32_t v3, v4, v5, v6, v12;
    uint16_t v7;
    void *v8, *v9, *v15;
    int32_t v11;
    uint8_t v14;
    uint8_t local_88[100];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = sub_141b56030(1);
    v3 = a1->f0x4_32;
    *(uint32_u *)&local_88[80] = v3;
    v4 = a1->f0xc_32;
    *(uint32_u *)&local_88[84] = v4;
    *(uint32_u *)&local_88[88] = v4;
    *(uint32_u *)&local_88[92] = v3;
    *(uint32_u *)&local_88[96] = v3;
    v5 = a1->f0x8_32;
    *(uint32_u *)&local_88[48] = v5;
    v6 = a1->f0x10_32;
    *(uint32_u *)&local_88[52] = v6;
    *(uint32_u *)&local_88[56] = v6;
    *(uint32_u *)&local_88[60] = v5;
    *(uint32_u *)&local_88[64] = v5;
    *(uint32_u *)&local_88[40] = pshufb(v_eq32x4(insert128(insert128(insert128(*(uint128_u *)((void *)a1 + 32), a1->f0x30_32, 32, 32), a1->f0x40_32, 64, 32), a1->f0x50_32, 96, 32), u128(0x100000001, 0x100000001)), 0xc080400) & u128(0x101010101010101, 0x101010101010101);
    *(uint8_t *)&local_88[44] = a1->f0x60_32 == 1;
    if (a2->f0x30_8 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = a2->f0x28_16;
    if (v7 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = (void *)a2->f0x20_64;
    v9 = *(ptr_u *)v2;
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(v8 + v10);
        if (v12 == -2) {
            if (((*(uint8_t *)(local_88 + v11 + 40) ^ 1) & (uint8_t)v1) == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            if (v11 > 4) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v13 = v11;
            if (*(uint8_t *)(local_88 + v13 + 40) != 1) {
                v14 = 1;
            } else {
                v15 = v9 + (uint64_t)v12 * 48;
                v16 = (uint64_t)local_88 + (v13 << 2);
                if (*(uint32_u *)v15 != *(uint32_u *)(v16 + 80)) {
                    v14 = 0;
                } else {
                    v14 = *(uint32_u *)(v15 + 4) == *(uint32_u *)(v16 + 48);
                }
            }
            v11 = v11 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (((uint8_t)v1 != 0) & v14);
        }
        v10 = v10 + 4;
    } while ((uint32_t)v7 << 2 != v10);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
