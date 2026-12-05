#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb9e50.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/14076ad40.h"
#include "unsorted/1409517a0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/145213e80.h"

int32_t sub_141fb9e50(struct s_141fb9e50_0 *a1, struct s_141fb9e50_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v6, v9, v10;
    bool v3;
    float v4;
    uint16_t v5, v7;
    struct s_1409519a0_0 *v8;

    if (a2 == NULL) {
        v1 = a1->f0x48_32;
        if (v1 != 2) {
            if (v1 != 1) {
                if (v1 != 0) {
                    return 0;
                }
                return sub_145213e80((void *)a1 + 76, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000);
            }
            v2 = a1->f0x4c_32;
            if (v2 + 2 < 3) {
                return 0;
            }
            v3 = v2 == *(uint32_u *)&g_14ab4344c;
        } else {
            v3 = a1->f0x4c_32 == 0;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)!v3;
    }
    v4 = a2->f0x5c_f32;
    v5 = a2->f0x56_16;
    if ((v5 >> 8) & 1) {
        if (v4 == 0.0f) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        a2->f0xb4_16 = a2->f0xb4_16 + 1;
        if ((void *)a1 == a2) {
            return 0;
        }
        a2->f0x4_32 = 0;
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            if (a2->f0x0_32 < v6) {
                a2->f0x0_32 = v6;
            }
            memcpy((void *)a2 + 8, (void *)a1 + 8, (uint64_t)v6 << 3);
            a2->f0x4_32 = v6;
        }
    } else {
        v7 = a2->f0xb4_16;
        if (v4 == 0.0f) {
            if (((uint8_t)v5 & 2) == 0 || v7 != 0) {
                return 0;
            }
            if (((uint8_t)v5 & 4) == 0) {
                return 1;
            }
            v8 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a2 + 140);
            if (v8 == NULL) {
                return 1;
            }
            sub_1409519a0(v8, 1, 0x7585d45d);
            return 1;
        }
        if (v7 != 0) {
            if (((uint8_t)(((uint32_t)v5 & 2) >> 1) | (sub_144da31b0((void *)a2 + 140) == 0)) != 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
            a2->f0xb4_16 = v7 + 1;
            if ((void *)a1 == a2) {
                return 0;
            }
            a2->f0x4_32 = 0;
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                if (a2->f0x0_32 < v9) {
                    a2->f0x0_32 = v9;
                }
                memcpy((void *)a2 + 8, (void *)a1 + 8, (uint64_t)v9 << 3);
                a2->f0x4_32 = v9;
            }
        } else {
            a2->f0xb4_16 = 1;
            if ((void *)a1 == a2) {
                return 0;
            }
            a2->f0x4_32 = 0;
            v10 = a1->f0x4_32;
            if (v10 == 0) {
                return 0;
            }
            if (a2->f0x0_32 < v10) {
                a2->f0x0_32 = v10;
            }
            if (v10 != 2) {
                if (v10 != 1) {
                    memcpy((void *)a2 + 8, (void *)a1 + 8, (uint64_t)v10 << 3);
                } else {
                    a2->f0x8_64 = a1->f0x8_64;
                }
            } else {
                *(uint128_u *)&a2->f0x8_64 = *(uint128_u *)&a1->f0x8_64;
            }
            a2->f0x4_32 = v10;
        }
    }
    return 0;
}
