#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14160a7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/14032cf30.h"
#include "unsorted/141221450.h"
#include "unsorted/14143b1a0.h"
#include "unsorted/143538350.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/1454dced0.h"

int32_t sub_14160a7b0(struct s_140004b40_0 *a1, struct s_14160a7b0_1 *a2, struct s_14160a7b0_2 *a3)
{
    void *v1, *v5, *v27;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v13, v16, v23, v25, v26, v28, v31, v32, v34, v36, v37, v38;
    struct s_14160a7b0_32 *v6;
    uint64_t v9, v15, v19, v22, v29;
    struct s_14160a7b0_33 *v10;
    uint8_t v14, v17, v35;
    v256_t v18;
    struct s_14160a7b0_2 *v20;
    uint128_t v21, v33;
    float v24;
    struct s_14160a7b0_34 *v30;
    uint64_t local_190;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[165];

    sub_140004b40(a1);
    if (*(uint8_t *)&g_14a9e88c8 == 1) {
        a2->f0x94_32 = a2->f0x94_32 | 0x1000004;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = a2->f0x44_32;
    v3 = a2->f0x40_32;
    v4 = a2->f0x38_32;
    v5 = ((char *)((void *)a2)) + 136;
    local_138 = *(uint128_t *)v1;
    local_148 = *(uint128_t *)a2;
    v6 = (struct s_14160a7b0_32 *)sub_14032dad0(a1, &local_148, &local_138, v4, ((uint64_t)(v5)), v3, v2, 0x3f800000);
    if (v6 == NULL) {
        v7 = 1;
        a2->f0x54_32 = v7;
        v8 = 0;
    } else {
        v9 = v6->f0x0_16;
        v10 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v9 << 3) + 32)));
        if (v10 == NULL) {
            v11 = *(uint32_u *)&g_149271d48;
            v9 = v11;
            v12 = v11 >> 16;
        } else {
            v12 = (uint32_t)sub_144ea8070(v10->f0x10_64, v6);
        }
        v13 = a2->f0x50_32;
        if (((uint8_t)v13 & 2) != 0 && (v6->f0xc_32 & 0x100003c) != 0) {
            a2->f0x50_32 = v13 | 1;
        }
        sub_143538780(((struct s_143248fb0_32 *)(((char *)((void *)a2)) + 88)));
        sub_143538790(((struct s_14299f5d0_0 *)(((char *)((void *)a2)) + 112)));
        v14 = a2->f0x4c_8;
        if (v14 == 2) {
            v15 = a2->f0x30_64;
            v16 = a2->f0x50_32;
            v17 = (uint8_t)(v16 >> 18) & 1;
            *(v256_u *)local_188 = *(v256_u *)v1;
            ((struct class_14641b6f0 *)((struct class_14641b6f0 *)local_128))->ctor(a2, (uint16_t)v9 | (v12 << 16));
            v18 = *(v256_u *)local_188;
            *(ptr_u *)local_128 = (void *)&g_14641ca30;
            *(v256_u *)&local_128[48] = v18;
            *(uint64_u *)&local_128[80] = v15;
            *(uint64_u *)&local_128[144] = 0x41f0000000000000;
            *(uint64_u *)&local_128[152] = 0x41f0000041700000;
            *(uint32_u *)&local_128[160] = 0x3ff47ae1;
            *(uint8_t *)&local_128[164] = v17;
            *(uint64_u *)&local_128[112] = 0;
            v19 = (uint64_t)local_128;
            v20 = (struct s_14160a7b0_2 *)(((uint64_t)(v16 >> 18) & 0xffffffffffffff00) | v17);
        } else if (v14 == 1) {
            v21 = *(uint128_t *)v1;
            v22 = a2->f0x30_64;
            v23 = a2->f0x50_32;
            v24 = (float)(int32_t)(uint32_t)a3->f0xf8_16;
            ((struct class_14641b6f0 *)((struct class_14641b6f0 *)local_128))->ctor(a2, (uint16_t)v9 | (v12 << 16));
            *(ptr_u *)local_128 = (void *)&g_14641c9f0;
            *(uint128_t *)&local_128[48] = v21;
            *(uint64_u *)&local_128[64] = v22;
            *(uint32_u *)&local_128[128] = 0;
            *(uint8_t *)&local_128[132] = 0;
            *(uint32_u *)&local_128[133] = 0x1010101;
            *(uint8_t *)&local_128[137] = (uint8_t)(v23 >> 20) & 1;
            *(uint8_t *)&local_128[138] = (uint8_t)(v23 >> 23) & 1;
            *(uint64_u *)&local_128[140] = 0x4170000043200000;
            *(uint64_u *)&local_128[148] = 0x3fcccccd42480000;
            *(uint32_u *)&local_128[156] = (uint32_t)-(int32_t)(0.0f < v24 * 3.051851e-5f) & as_u32(f32_min_x86(25.5f, v24 * 0.000778222f));
            *(uint64_u *)&local_128[96] = 0;
            *(uint8_t *)&local_128[32] = (uint8_t)(v23 >> 22) & 1;
            v19 = (uint64_t)local_128;
            v20 = a3;
        } else {
            if (v14 != 0) {
                v25 = 3;
                a2->f0x54_32 = v25;
                v8 = 0;
                sub_144d9dab0(a1);
                return v8;
            }
            v26 = a2->f0x40_32;
            local_158 = 0;
            local_168 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v27 = (void *)sub_14032dad0(a1, &local_168, &local_158, 0.1f, ((uint64_t)(v5)), v26, 0xbf800000, 0x3f800000);
            if (v27 == NULL) {
                v28 = 2;
                a2->f0x54_32 = v28;
                v8 = 0;
                sub_144d9dab0(a1);
                return v8;
            }
            v29 = *(uint16_u *)v27;
            local_190 = (uint64_t)a3;
            v30 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v29 << 3) + 32)));
            if (v30 == NULL) {
                v31 = *(uint32_u *)&g_149271d48;
                v32 = v31 >> 16;
                v29 = v31;
            } else {
                v32 = (uint16_t)sub_144ea8070(v30->f0x10_64, v27);
            }
            v33 = *(uint128_t *)v1;
            v34 = a2->f0x50_32;
            v35 = (uint8_t)(v34 >> 20) & 1;
            ((struct class_14641b6f0 *)((struct class_14641b6f0 *)local_128))->ctor(a2, (uint16_t)v9 | (v12 << 16));
            a3 = (struct s_14160a7b0_2 *)local_190;
            *(ptr_u *)local_128 = (void *)&g_14641c9b0;
            *(uint32_u *)&local_128[40] = (uint16_t)v29 | (v32 << 16);
            *(ptr_u *)&local_128[48] = v27;
            *(uint8_t *)&local_128[56] = v35;
            *(uint128_t *)&local_128[64] = v33;
            *(uint8_t *)&local_128[33] = 1;
            v19 = (uint64_t)local_128;
            v20 = (struct s_14160a7b0_2 *)(((uint64_t)(v34 >> 20) & 0xffffffffffffff00) | v35);
        }
        if ((uint8_t)sub_1454dced0(((struct s_1454dced0_0 *)(v19)), a3) == 0) {
            v36 = 3;
            a2->f0x54_32 = v36;
            v8 = 0;
        } else if (a2->f0x60_16 == 0) {
            v37 = 3;
            a2->f0x54_32 = v37;
            v8 = 0;
        } else {
            sub_14143b1a0(a1, a2);
            if (a2->f0x78_16 != 0) {
                v8 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            } else {
                v38 = 3;
                a2->f0x54_32 = v38;
                v8 = 0;
            }
        }
    }
    sub_144d9dab0(a1);
    return v8;
}
