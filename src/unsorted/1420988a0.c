#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420988a0.h"
#include "unsorted/14044f620.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e3d50.h"
#include "unsorted/1404e4280.h"
#include "unsorted/1404e5310.h"
#include "unsorted/1404e5320.h"
#include "unsorted/141cb4190.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/145924df0.h"

int32_t sub_1420988a0(struct s_1420988a0_0 *a1, struct s_1404e33d0_0 *a2, struct s_1420988a0_2 *a3, uint8_t a4)
{
    void *v1;
    bool v2, v5;
    uint32_t v3, v6, v7, v9;
    uint8_t v4;
    uint64_t v8, v15, v16;
    float v10, v12, v13, v14;
    double v11;
    uint128_t local_58;

    v1 = (void *)(a4 == 0 ? (uint64_t)a1 + 36 : 0);
    v2 = a1->f0x40_16 < 2;
    v3 = (uint32_t)a1->f0x4a_8 - 1;
    if (v3 > 12) {
        return 0;
    }
    v4 = v2 & a1->f0x4c_8;
    switch ((uint64_t)v3) {
    case 0:
        v5 = a3->f0x0_8 == 1;
        if (((v4 ^ 1) | v5) == 1) {
            return sub_1404e3d50(a2, v1, v5);
        }
        v6 = 1;
        break;
    case 1:
        v7 = a3->f0x0_32;
        if ((v4 & (v7 == 0)) == 0) {
            return sub_1404e4af0(a2, v1, v7);
        }
        v6 = 1;
        break;
    case 2:
        v8 = a3->f0x0_64;
        if ((v4 & (v8 == 0)) == 0) {
            return sub_1404e5310(a2, v1, v8);
        }
        v6 = 1;
        break;
    case 3:
        v9 = a3->f0x0_32;
        if ((v4 & (v9 == 0)) == 0) {
            return sub_1404e39d0(a2, v1, v9);
        }
        v6 = 1;
        break;
    case 4:
        if ((v4 & (a3->f0x0_64 == 0)) == 0) {
            return sub_145924df0(a2, v1);
        }
        v6 = 1;
        break;
    case 5:
        v10 = a3->f0x0_f32;
        if ((v4 & (!f32_lessgreater(v10, 0.0f) & !f32_unordered(v10, 0.0f))) == 0) {
            return sub_141cb4190(a2, v1);
        }
        v6 = 1;
        break;
    case 6:
        v11 = as_f64(a3->f0x0_64);
        if ((v4 & (!f64_lessgreater(v11, 0.0) & !f64_unordered(v11, 0.0))) == 0) {
            return sub_1428d5580(a2, v1);
        }
        v6 = 1;
        break;
    case 7:
        if (v4 == 0 || a3->f0x0_8 != 0) {
            return sub_1404e32d0(a2, v1, a3);
        }
        v6 = 1;
        break;
    case 8:
        local_58 = *(uint128_u *)a3;
        if (v4 != 0) {
            if (local_58 == 0) {
                v6 = 1;
                break;
            }
        }
        v6 = (uint32_t)sub_1404e5320(a2, v1, &local_58);
        break;
    case 9:
        v12 = a3->f0x0_f32;
        v13 = a3->f0x4_f32;
        v14 = a3->f0x8_f32;
        if ((v4 & (!f32_lessgreater(v12, 0.0f) & !f32_unordered(v12, 0.0f))) == 1) {
            if (!f32_lessgreater(v13, 0.0f) && !f32_unordered(v13, 0.0f) && v14 == 0.0f) {
                v6 = 1;
                break;
            }
        }
        if ((uint8_t)sub_1404e33d0(a2, v1, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3510(a2, &g_146778eee, v12)   != 0) {
            if ((uint8_t)sub_1404e3510(a2, &g_1467789e4, v13)   != 0) {
                if ((uint8_t)sub_1404e3510(a2, &g_1467783f3, v14)   != 0) {
                    if ((uint8_t)sub_1404e3460(a2) != 0) {
                        v6 = 1;
                        break;
                    }
                }
            }
        }
        v6 = 0;
        break;
    case 10:
        v6 = 0;
        break;
    case 11:
        v8 = a3->f0x0_64;
        if ((v4 & (v8 == 0)) == 0) {
            return sub_1404e5310(a2, v1, v8);
        }
        v6 = 1;
        break;
    case 12:
        v15 = a3->f0x0_64;
        v16 = a3->f0x8_64;
        if ((v4 & (v16 <= v15)) == 0) {
            return sub_1404e5310(a2, v1, v16 >= v15 ? v16 - v15 : 0);
        }
        v6 = 1;
        break;
    default:
        __unreachable();
    }
    return v6;
}
