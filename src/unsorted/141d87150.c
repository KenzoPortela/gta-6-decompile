#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d87150.h"
#include "unsorted/141ac5710.h"
#include "unsorted/141ac58b0.h"
#include "unsorted/141b4e3d0.h"
#include "unsorted/141b4e450.h"
#include "unsorted/141c82210.h"
#include "unsorted/1422d6620.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/1441c5e80.h"

int32_t sub_141d87150(uint64_t a1, struct s_141ac58b0_0 *a2, uint64_t a3, struct s_141d87150_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v4, v7;
    uint8_t v2;
    int32_t v3, v8;
    uint32_t v5;
    bool v6;
    uint8_t local_48[28];

    if (*(uint32_u *)&g_14ab77b6c != 0) {
        return 0;
    }
    v1 = sub_141ac58b0(a2, a3);
    if ((uint8_t)sub_1441cc6d0((uint32_t)v1) == 0) {
        v2 = a6;
        *(uint128_u *)&local_48[12] = 0;
        *(uint128_t *)local_48 = 0;
        v3 = (uint32_t)sub_141ac5710(a2, a3, local_48);
        if (v3 < 2) {
            if (v3 != 1) {
                v4 = 0;
                goto L_b9;
            }
            v4 = sub_141b4e3d0(*(uint16_u *)local_48, *(uint8_t *)&local_48[2], a4, v2);
        } else {
            v4 = sub_1422d9920(local_48, a4, ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v2);
        }
        v5 = a5;
        if (((v5 - 3 > 1) | ((int32_t)v4 < 1)) == 0) {
            v6 = v5 == 3;
            a4->f0x0_32 = (int32_t)a4->f0x0_32 > 20 ? (v6 ? (uint32_t)29 : 59) : (v6 ? (uint32_t)20 : 58);
        }
    } else {
        v4 = sub_1422d9d20((uint32_t)v1, a4);
    }
L_b9:
    if ((uint32_t)v4 == 0) {
        v7 = strtol((void *)a2 + 6, local_48, 10);
        if (*(uint8_t *)*(uint64_u *)local_48 != 0) {
            v4 = 0;
        } else if ((uint8_t)sub_1427f6c70((uint32_t)v7) == 0) {
            v4 = 0;
        } else {
            v8 = a4->f0x18_32;
            a4->f0x18_32 = v8 + 1;
            *(uint32_u *)((void *)a4 + ((int64_t)v8 << 2)) = v7;
            v4 = 1;
        }
    }
    return v4;
}
