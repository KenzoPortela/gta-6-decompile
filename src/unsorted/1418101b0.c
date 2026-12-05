#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418101b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/140fdba70.h"
#include "unsorted/14104efe0.h"
#include "unsorted/1418104b0.h"
#include "unsorted/14513b900.h"

int32_t sub_1418101b0(struct s_1418101b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v8, v14, v15, v18;
    uint128_t v2, v3, v5;
    float v4, v11;
    uint16_t v6;
    struct s_1418101b0_32 *v7;
    bool v9;
    v256_t v10;
    void *v12, *v16;
    uint64_t v13;
    uint8_t v17;
    uint8_t local_e9;
    uint128_t local_e8;
    uint8_t local_d8[116];

    v1 = a7;
    *(uint32_u *)a8 = 0xffffffff;
    if ((v1 >> 9) & 1) {
        v2 = v_fsub32x4((uint128_t)*(uint64_u *)a2, (uint128_t)a1->f0x0_64);
        v3 = v_fmul32x4(v2, v2);
        v4 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
        if (v4 != 0.0f) {
            v5 = (uint128_t)as_u32(1.0f / v4);
            v6 = v1;
            v2 = v_fmul32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        } else {
            v6 = v1 & 0xfffffdff;
        }
    } else {
        v6 = v1;
        v2 = 0;
    }
    v7 = (struct s_1418101b0_32 *)a9;
    v8 = a6;
    if (-200.0f >= a1->f0x8_f32) {
        a1->f0x8_32 = (uint32_t)sub_140fdba70(a1->f0x0_32, a1->f0x4_32);
    }
    v9 = v8 == 0;
    sub_140bbed00(local_d8);
    if (v7 != NULL) {
        v10 = *(v256_u *)v7;
        *(v256_u *)&local_d8[24] = *(v256_u *)((void *)v7 + 24);
        *(v256_u *)local_d8 = v10;
        *(uint128_u *)&local_d8[56] = *(uint128_u *)((void *)v7 + 56);
        *(uint128_u *)&local_d8[72] = *(uint128_u *)((void *)v7 + 72);
        *(uint32_u *)&local_d8[88] = v7->f0x58_32;
        *(uint128_u *)&local_d8[92] = *(uint128_u *)((void *)v7 + 92);
        *(uint64_u *)&local_d8[108] = v7->f0x6c_64;
    }
    *(uint128_t *)local_d8 = *(uint128_t *)a1;
    v11 = *(float_u *)&local_d8[16];
    if (v11 == 0.0f) {
        *(uint32_u *)&local_d8[16] = *(uint32_u *)(g_14617d6a0 + ((uint64_t)v9 << 2));
    }
    v12 = (void *)a5;
    if (v9) {
        sub_14513b900(local_d8);
        v13 = v8;
    } else {
        v14 = v8 - 1;
        *(uint32_u *)&local_d8[108] = v14;
        sub_1418104b0(local_d8);
        v13 = v14;
    }
    v15 = *(uint32_u *)&local_d8[112];
    *(uint32_u *)a8 = v15;
    v16 = *(ptr_u *)&g_14a9e88c0;
    sub_141810430(v16, &local_e8, v15, &local_e9);
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v12 = 0;
    v17 = local_e9;
    if (v17 != 1) {
        *(uint128_t *)a3 = 0;
    } else {
        *(uint128_t *)a3 = local_e8;
        if ((v6 >> 8) & 1) {
            v18 = *(uint32_u *)a8;
            if (!((v6 >> 9) & 1)) {
                v2 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(v16 + ((uint64_t)(uint16_t)v18 << 3) + 3120) + (uint64_t)(v18 >> 16) * 52), (uint128_t)a1->f0x0_64);
            }
            *(uint32_u *)a4 = (uint32_t)sub_14104f8d0(v16, v18, v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), v12);
        }
    }
    return (v13 & 0xffffffffffffff00) | v17;
}

void sub_141810430(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v4;
    struct s_141810430_32 *v2;
    uint16_t v3;
    bool v5;
    void *v6;
    uint128_t v7;

    v1 = a3 & 0xffff;
    if (v1 != 0xffff && v1 <= 4799) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
        if (v2 != NULL) {
            v3 = v2->f0x8_16;
            v4 = a3 >> 16;
            v5 = v2->f0x48_16 != 0;
            if (v4 < v3 && ((v3 != 0) | v5) != 0) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    if (a4 != NULL) {
                        *(uint8_t *)a4 = 1;
                    }
                    v7 = *(uint128_u *)(v6 + (uint64_t)v4 * 52);
                    *(uint128_t *)a2 = v7;
                    return;
                }
            }
        }
    }
    if (a4 == NULL) {
        v7 = 0;
        *(uint128_t *)a2 = v7;
        return;
    }
    *(uint8_t *)a4 = 0;
    v7 = 0;
    *(uint128_t *)a2 = v7;
    return;
}
