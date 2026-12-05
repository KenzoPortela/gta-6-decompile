#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14161bf80.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140198500.h"
#include "unsorted/14049de50.h"
#include "unsorted/140c52380.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141a679c0.h"
#include "unsorted/142552cf0.h"
#include "unsorted/142789f80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145560970.h"

int8_t sub_14161bf80(struct s_14161bf80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t local_18;

    v1 = a1->f0x88_32;
    if (v1 != -1) {
        sub_14161bff0(v1);
        a3 = __clobbered_r8;
    }
    v2 = a1->f0x94_32;
    if (v2 != -1) {
        sub_14161c070(*(uint64_u *)&g_14ab56d70, v2, (a3 & 0xffffffffffffff00) | a1->f0x0_8);
    }
    sub_140198500(a1->f0x60_64, &local_18);
    return sub_140c528f0((void *)a1 + 176, local_18, 30, 1);
}

void sub_14161bff0(uint32_t a1)
{
    struct s_145560970_0 *v1;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint8_t local_48[32];
    uint8_t local_28[40];

    local_4c = a1;
    v1 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_48 = &local_4c;
    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[24] = 4;
    *(uint64_u *)&local_28[32] = 0;
    *(uint32_u *)&local_28[8] = 12;
    *(uint64_u *)&local_28[16] = 0x500000010;
    *(ptr_u *)&local_48[8] = (void *)sub_1425530c0;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_50, local_48, local_28);
    return;
}

void sub_14161c070(struct s_14161c070_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v11, *v18;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16;
    uint128_t v8, v12;
    uint64_t v17;
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v4 = (void *)a1->f0x70_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = v4 + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 6)) == a2) {
                        v3 = v15 | (v10 << 4);
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b9:
    v17 = ((v3 & 0xf) << 6) + ((uint64_t)(v3 >> 4) * 1040 + (uint64_t)v4);
    sub_144d9dab0(v1);
    if (v3 != -1) {
        v18 = (void *)((v3 != -1 ? v17 + 16 : 0) + 8);
        if (*(uint8_t *)(v17 + 35) != 1) {
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint64_u *)local_c0 = *(uint64_u *)(v17 + 52);
            *(uint32_u *)&local_c0[8] = *(uint32_u *)(v17 + 60);
            sub_141a679c0(local_b4, local_c0, v18, (uint8_t)a3, 1, local_a8, local_88);
        } else {
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            sub_1427977a0(*(uint32_u *)v18, a3, local_68, local_48);
        }
    }
    return;
}
