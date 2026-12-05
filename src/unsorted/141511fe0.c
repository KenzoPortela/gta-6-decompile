#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141511fe0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140091790.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1405f2df0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1410344a0.h"
#include "unsorted/143013890.h"
#include "unsorted/1430138a0.h"
#include "unsorted/144ebb360.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1451ad0e0.h"
#include "unsorted/145307e30.h"
#include "unsorted/145351a80.h"

int8_t sub_141511fe0(void)
{
    sub_1415120b0();
    sub_141512000();
    return 1;
}

void sub_141512000(void)
{
    uint32_t local_c;

    if (*(uint32_u *)&g_1478b0b94 != 0) {
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            return;
        }
        if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
            return;
        }
    }
    if (*(uint32_u *)&g_14ab5cdc0 != *(uint32_u *)&g_1478b0b98 || *(uint32_u *)&g_14ab5cdc4 != *(uint32_u *)&g_1478b0b9c || *(uint32_u *)&g_14ab5cdc8 != *(uint32_u *)&g_1478b0ba0 || *(uint32_u *)&g_14ab5cdcc != *(uint32_u *)&g_1478b0ba4) {
        *(uint128_u *)&g_1478b0b98 = *(uint128_u *)&g_14ab5cdc0;
        *(uint32_u *)&g_1478b0b90 = (uint32_t)sub_145351df0(&g_1478b0b98, 1970);
    }
    sub_145308e90(&local_c, &g_14ab5cdc0);
    *(uint32_u *)&g_1478b0b94 = local_c;
    return;
}

float sub_1415120b0(void)
{
    uint64_t v1;
    uint32_t v2, v4, v8, v9, v10, v11, v12, v13, v14, v15;
    int32_t v3;
    uint8_t v5;
    float v6, v7, v16;

    *(uint8_t *)&g_1492e0030 = 0;
    v1 = sub_1405f2ef0();
    v2 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
    v3 = v2 - *(uint32_u *)&g_147f028f4;
    *(uint32_u *)&g_148d7a990 = v3;
    v4 = (uint32_t)sub_1410344a0();
    v5 = *(uint8_t *)&g_14abbe2e0;
    *(uint32_u *)&g_147f028f4 = v2;
    v6 = (float)(int64_t)(uint64_t)v4;
    v7 = (float)v3 * 0.016666668f * v6;
    v8 = as_u32(v7);
    *(float_u *)&g_1485626b8 = v7;
    if (v5 != 0) {
        return as_f32(v8);
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return as_f32(v8);
    }
    if ((uint8_t)sub_143013890() != 0 || *(uint32_u *)&g_147f028dc == 1) {
        *(uint32_u *)&g_147f028ec = (uint32_t)v1 - *(uint32_u *)&g_147f028f0;
        return as_f32(v8);
    }
    if (*(uint8_t *)&g_147f028ea == 1) {
        *(uint32_u *)&g_147f028ec = (uint32_t)v1 - *(uint32_u *)&g_147f028f0;
        return as_f32(v8);
    }
    if (v4 == 0) {
        return as_f32(v8);
    }
    v9 = *(uint32_u *)&g_147f028ec;
    v10 = (uint32_t)v1 - v9;
    if (v10 < v4) {
        v11 = v10;
    } else if (*(uint8_t *)&g_14856e490 == 0) {
        v12 = v9 + v4;
        do {
            *(uint32_u *)&g_147f028ec = v12;
            sub_1451ad0e0(&g_14ab5cdc0, 0, 1, 0);
            v13 = (uint32_t)v1 - v12;
            v12 = v12 + v4;
        } while (v13 >= v4);
        v11 = v13;
    } else {
        v14 = v9 + v4;
        for (;;) {
            *(uint32_u *)&g_147f028ec = v14;
            sub_1451ad0e0(&g_14ab5cdc0, 0, 1, 0);
            sub_1430138a0();
            v15 = (uint32_t)v1 - v14;
            if (v15 < v4) {
                v11 = v15;
                break;
            }
            if ((*(uint8_t *)&g_147f028ea & 1) != 0) {
                v11 = v15;
                break;
            }
            v14 = v14 + v4;
        }
    }
    *(uint32_u *)&g_147f028f0 = v11;
    v16 = (float)(int64_t)(uint64_t)v11 * 60.0f / v6;
    sub_144ebb720(&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, f32_to_i32_trunc(v16), 0);
    return v16;
}
