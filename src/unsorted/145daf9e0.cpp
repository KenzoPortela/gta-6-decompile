#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145daf9e0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140063c30.h"
#include "unsorted/14006d100.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404579f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e523e0.h"

void class_1465441a0::sub_145daf9e0()
{
    int32_t v1;
    uint64_t v2, v7, v8, v11, v12, v14;
    uint16_t v3, v4, v5;
    float v6;
    struct s_145daf9e0_32 *v9;
    uint32_t v10, v13, v15;
    uint64_t local_40;

    if (*(float_u *)&g_14ab46204 > 0.1f) {
        return;
    }
    if (*(float_u *)&g_14ab46208 > 0.1f) {
        return;
    }
    if (*(float_u *)&g_14ab46354 > 0.1f) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab5cdd0;
    v2 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 > 20) {
        return;
    }
    if (v1 == 20) {
        v3 = *(uint16_u *)(v2 + 248);
        if (*(int32_u *)&g_14ab5cdd4 > (int32_t)((uint32_t)v3 & 0x3f)) {
            return;
        }
        v4 = v3;
    } else {
        if (v1 < 6) {
            return;
        }
        if (v1 == 6) {
            v5 = *(uint16_u *)(v2 + 248);
            if (*(int32_u *)&g_14ab5cdd4 < (int32_t)((uint32_t)v5 & 0x3f)) {
                return;
            }
            v4 = v5;
        } else {
            v4 = *(uint16_u *)(v2 + 248);
        }
    }
    v6 = *(float_u *)&g_14ab46200;
    sub_144e523e0(&local_40, v4);
    v7 = local_40;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    local_40 = v8;
    if (!(v6 * 0.75f > (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f)) {
        return;
    }
    v9 = (struct s_145daf9e0_32 *)sub_144dc1e80(*(uint32_u *)(v2 + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0xc4_32;
    if (v10 == 0) {
        return;
    }
    v11 = 80;
    v12 = 0;
    v13 = v10;
    do {
        v14 = v9->f0xc8_64 + v11;
        if (*(uint32_u *)v14 == 0) goto continue_b20;
        v15 = *(uint32_u *)(v14 - 24) + 83;
        if (v15 <= 94) {
            sub_1404579f0(((struct s_1404570d0_0 *)(this)), v15, 0, -1.0f);
            v13 = v9->f0xc4_32;
        }
    continue_b20:
        v12 = v12 + 1;
        v11 = v11 + 160;
    } while (v12 < v13);
    return;
}
