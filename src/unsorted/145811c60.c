#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145811c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140078fe0.h"
#include "unsorted/141a531c0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144ec11e0.h"

void sub_145811c60(struct s_145811c60_0 *a1)
{
    uint64_t v1, v2, v4, v6, v7, v9, v10, v11;
    float v3, v5, v8;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = *(float_u *)(g_149e2f4e8 + ((uint64_t)*(uint8_t *)&g_149e2f4f4 << 2));
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = *(float_u *)(g_149e2f4f8 + ((uint64_t)*(uint8_t *)&g_149e2f504 << 2));
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v7 = *(uint8_t *)&g_149e2f514;
    *(uint64_u *)&g_14ab7ef38 = v6;
    v8 = *(float_u *)(g_149e2f508 + (v7 << 2));
    v9 = sub_141a531c0(a1->f0x9c_32);
    if (v3 > (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-7f && (int32_t)v9 > 0) {
        sub_145811de0(a1, 1); return;
    }
    v10 = sub_141a531c0(a1->f0x9c_32);
    if (!(v5 > (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f) || (int32_t)v10 < 2) {
        v11 = sub_141a531c0(a1->f0x9c_32);
        if (!(v8 > (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f) || (int32_t)v11 <= 2) {
            return;
        }
    }
    sub_145811de0(a1, 1); return;
}

void sub_145811de0(struct s_144ec35b0_0 *a1, uint8_t a2)
{
    sub_144ec35b0(a1, 32, a2); return;
}
