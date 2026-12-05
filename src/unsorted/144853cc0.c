#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144853cc0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1425ad4b0.h"
#include "unsorted/1425ad500.h"
#include "unsorted/144f87a90.h"
#include "unsorted/1451fd630.h"

void sub_144853cc0(struct s_144853cc0_0 *a1, uint8_t a2)
{
    struct s_144853cc0_32 *v1, *v12;
    uint32_t v2, v3, v8, v14;
    void *v4, *v9, *v15;
    float v5;
    uint64_t v6, v10, v13;
    struct s_144853cc0_33 *v7;
    struct s_144853cc0_34 *v11;

    if (a1->f0x33a_8 != 1) {
        return;
    }
    v1 = (struct s_144853cc0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xcc_32;
    a1->f0x88_32 = a1->f0x84_32;
    a1->f0xd0_32 = v2;
    a1->f0x118_32 = a1->f0x114_32;
    a1->f0x160_32 = a1->f0x15c_32;
    a1->f0x1a8_32 = a1->f0x1a4_32;
    a1->f0x1f0_32 = a1->f0x1ec_32;
    a1->f0x238_32 = a1->f0x234_32;
    a1->f0x280_32 = a1->f0x27c_32;
    a1->f0x2c8_32 = a1->f0x2c4_32;
    a1->f0x33e_8 = a2;
    a1->f0x2fc_32 = (uint32_t)sub_144f87a90(v1);
    if ((uint8_t)sub_1451fd840(a1) == 0) {
        if ((uint8_t)sub_1407aced0(a1) == 0) {
            v3 = a1->f0x14_32;
            if (v3 != 0) {
                v4 = (void *)a1->f0x18_64;
                v5 = as_f32((uint32_t)as_u128(logf(0.0f))) * 1.442695f;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v4 + v6);
                    sub_1451fdac0((void *)v7 + 8, 1.0f, 0.0, v7->f0x4_32, 0);
                    v7->f0x5c_64 = 0x3f800000;
                    *(uint64_u *)((void *)v7 + 108) = 0x3f800000;
                    *(uint64_u *)((void *)v7 + 116) = 0;
                    v7->f0x7c_f32 = v5;
                    v7->f0x80_64 = 0x3f80000000000000;
                    v7->f0x88_32 = 0;
                    sub_1451fdac0((void *)v7 + 36, 1.0f, 0.0, v7->f0x4_32, 0);
                    sub_1451fdac0((void *)v7 + 64, 1.0f, 0.0, v7->f0x4_32, 0);
                    v6 = v6 + 104;
                    v7->f0x64_64 = 0x3f800000;
                } while ((uint64_t)v3 * 104 != v6);
            }
            v8 = a1->f0x4_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x8_64;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + v10);
                    v11->f0x10_64 = 0x3f8000003f800000;
                    v11->f0x18_32 = 0x3f800000;
                    sub_1425ad500((void *)v11 + 16, 20000.0f);
                    sub_1425ad4b0((void *)v11 + 16, 0.0f);
                    v10 = v10 + 104;
                    *(uint64_u *)((void *)v11 + 36) = 0x3f8000003f800000;
                    *(uint64_u *)((void *)v11 + 44) = 0x3f8000003f800000;
                } while ((uint64_t)v8 * 104 != v10);
            }
        }
    }
    a1->f0x33b_8 = 1;
    v12 = (struct s_144853cc0_32 *)a1->f0x20_64;
    a1->f0x30c_32 = (uint32_t)sub_144f87a90(v12);
    a1->f0x33a_8 = 0;
    a1->f0x2f4_32 = 0;
    v13 = sub_144f87a90(v12);
    if (a2 == 0) {
        v14 = v12->f0x7_16 + (uint64_t)((uint32_t)v13 + v12->f0x11_32) + 250;
    } else {
        v14 = (uint32_t)v13 + 500;
    }
    a1->f0x2f8_32 = v14;
    v15 = (void *)a1->f0x318_64;
    if (v15 != NULL) {
        *(uint64_u *)v15 = 0;
        a1->f0x318_64 = 0;
    }
    a1->f0x320_64 = 0;
    return;
}
