#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448546f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/142420250.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1448546f0(struct s_1448546f0_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    uint64_t v1, v2, v4, v8, v9, v11;
    uint8_t v3;
    uint32_t v5, v7;
    struct s_1448546f0_33 *v6;
    struct s_1448546f0_34 *v10;
    uint8_t local_d8[64];
    uint8_t local_94[58];

    v1 = (int32_t)a2;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_d8[48] = v1;
    *(uint64_u *)&local_d8[56] = v2 + 5192;
    *(uint64_u *)&local_d8[40] = a2 >> 3;
    v3 = (uint8_t)a2 & 7;
    v4 = 216;
    v5 = (v1 & 0xffffffffffffff00) | v3;
    do {
        v6 = *(ptr_u *)((void *)a1 + v4);
        if (v6 == NULL) goto continue_b12;
        v7 = v6->f0x4_32;
        if (v7 == 0) {
            v5 = v7;
            goto continue_b12;
        }
        v8 = 0;
        v9 = 0;
        v5 = v7;
        do {
            v10 = *(ptr_u *)(v6->f0x8_64 + v8);
            if (v10 == NULL) goto continue_b11;
            if (v10->f0x3c_32 != a3) goto continue_b11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_d8[56] == 0) {
                *(uint16_u *)&local_94[56] = 0;
            }
            sub_140f32490(local_94);
            *(uint32_u *)&local_94[16] = a3;
            *(uint32_u *)&local_94[8] = v9;
            *(uint32_u *)&local_94[12] = v6->f0x300_32;
            *(float_u *)(local_d8 + (*(uint64_u *)&local_d8[48] << 2) + 88) = a4;
            v11 = (uint64_t)local_d8 + *(uint64_u *)&local_d8[40] + 124;
            *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)shl32(1, v3);
            sub_142422930(a1->f0x3a4_32, local_94);
            v5 = v6->f0x4_32;
        continue_b11:
            v9 = v9 + 1;
            v8 = v8 + 104;
        } while (v9 < v5);
    continue_b12:
        v4 = v4 + 16;
    } while (v4 != 472);
    return v5;
}
