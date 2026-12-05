#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d1230.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140312660.h"
#include "unsorted/1403130a0.h"
#include "unsorted/1403e2320.h"
#include "unsorted/140a1c550.h"
#include "unsorted/140a1cac0.h"
#include "unsorted/1432ae380.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14513f9b0.h"
#include "unsorted/1451d15c0.h"
#include "unsorted/1451d15d0.h"

void sub_1451d1230(void *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6;
    struct class_1463de130 *v5;

    v1 = a1 + ((uint64_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 20);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 24);
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        v5->f0x752_8 = 0;
        if (v5->f0x751_8 != 0) goto continue_b6;
        v6 = (uint64_t)v5->vt->vf11;
        if (v6 == (uint64_t)class_1463de130__vf11) {
            class_1463de130__vf11(v5);
        } else if (v6 == (uint64_t)class_1463dd760__vf11) {
            class_1463dd760__vf11((struct class_1463dd760 *)v5);
        } else {
            ((fn_t)v6)(v5);
        }
    continue_b6:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

void class_1463dd760__vf11(struct class_1463dd760 *self)
{
    uint64_t v1;

    v1 = self->f0x768_64;
    if (v1 == 0) {
        return;
    }
    memcpy((void *)self + 32, sub_144e3bfa0(v1), 1840); return;
}

void class_1463de130__vf11(struct class_1463de130 *self)
{
    void *v1, *v20;
    int32_t v2, v8;
    uint64_t v3, v4, v5, v9, v10;
    int16_t v6;
    uint32_t v7, v13, v14, v16;
    struct s_1451d12f0_32 *v11;
    uint8_t v12;
    bool v15;
    uint16_t v17, v18, v19;
    float v21, v22, v24;
    uint128_t v23, v26;
    v256_t v25;
    uint8_t local_7c8[64];
    uint8_t local_788[1840];

    v1 = (void *)sub_144e3bfa0(self->f0x768_64);
    self->f0x7a8_64 = (uint64_t)v1;
    v2 = *(uint32_u *)(g_1484ce040 + ((int64_t)(int32_t)self->f0x162c_32 << 2));
    v3 = (int64_t)v2 * 752;
    memcpy(local_788, v1, 1840);
    self->f0x12_16 = 3;
    v4 = v3 + (uint64_t)g_1484be480;
    if ((*(uint8_t *)v4 & 1) == 0) {
        *(uint32_u *)&g_1485284b0 = 0;
        return;
    }
    v5 = v3 + (uint64_t)g_1484be240;
    self->f0x752_8 = 1;
    v6 = *(uint16_u *)(g_1484be484 + v3);
    v7 = *(uint32_u *)v4;
    if ((!((v7 >> 11) & 1) | (v6 < 0)) == 0) {
        if ((*(uint8_t *)(g_1484c590a + (int64_t)v6 * 336) & 0xfe) == 2) {
            v8 = *(uint32_u *)(g_1484be3ac + v3);
            if (v8 < 1) {
                v9 = (uint64_t)&g_1484c57c0;
                goto L_b7;
            }
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v5 + (v10 << 3) + 368);
                if (v11 != NULL) {
                    self->f0x10_16 = (uint32_t)1 << (v11->f0x9a_8 & 0x1f);
                }
                v10 = v10 + 1;
            } while ((uint64_t)v8 != v10);
            v9 = 1;
            goto L_b7;
        }
    }
    v12 = *(uint8_t *)(g_1484be35d + v3);
    v13 = v7 & 6;
    v14 = (v12 & 4) != 0 ? (uint32_t)0 : 3584;
    v15 = v13 != 4;
    v16 = v15 ? v14 : ((v12 & 1) == 0 ? v14 : 0);
    if ((int8_t)v7 < 0) {
        if (v13 == 2) {
            self->f0x10_16 = 0;
            v9 = v13;
        } else {
            self->f0x10_16 = 2;
            v9 = v13;
        }
    } else if (v13 != 6) {
        if (v13 != 2) {
            if (v15) {
                v9 = v13;
            } else {
                v17 = v16 | 0x501e;
                self->f0x10_16 = v17;
                v9 = v13;
            }
        } else {
            if (((uint8_t)v7 & 8) == 0) {
                v18 = 4704;
            } else {
                v18 = (uint8_t)sub_1451d15c0(0) != 0 ? (uint32_t)0x5e7c : 0x527c;
            }
            self->f0x10_16 = v18;
            v9 = v13;
        }
    } else {
        v19 = v16 | 0x507e;
        self->f0x10_16 = v19;
        v9 = v13;
    }
L_b7:
    v20 = (void *)self + 32;
    if (*(uint32_u *)v5 != 3) {
        sub_1403130a0((uint32_t)v2, (v9 & 0xffffffffffffff00) | 1);
        v21 = *(float_u *)(g_1484be24c + v3);
        v22 = f32_max_x86(v21 * 4.0f, 256.0f);
        v23 = atan2f(v21 / (v22 - v21), 1.0f);
        if (*(uint32_u *)v5 == 2) {
            v24 = 0.0f;
        } else {
            v24 = v21;
        }
        sub_1451d15d0(v20, as_f32((uint32_t)v23) * 114.59155f, 1.0f, v22 - v24, v21 + v22, 0);
        v25 = *(v256_u *)(g_1484be250 + v3);
        v26 = *(uint128_t *)(g_1484be270 + v3);
        *(v256_u *)&local_7c8[16] = *(v256_u *)(g_1484be260 + v3);
        *(v256_u *)local_7c8 = v25;
        *(uint128_t *)&local_7c8[48] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v26, *(uint128_u *)(g_1484be280 + v3));
        sub_144fa32f0(v20, local_7c8, 0);
    } else {
        sub_140312680(v20, (uint32_t)v2);
    }
    sub_14513f9b0(v20, local_788);
    sub_1403126c0(self);
    *(uint32_u *)&g_1485284b0 = 0;
    return;
}
