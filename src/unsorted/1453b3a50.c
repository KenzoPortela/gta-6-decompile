#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b3a50.h"
#include "unsorted/14074b500.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144e53080.h"

int32_t sub_1453b3a50(void *a1)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v11, v12;
    uint64_t v8, v13, v15;
    float v9, v10;
    struct s_1453b3a50_32 *v14;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    local_6c = 0;
    local_70 = 0;
    local_68 = v1;
    sub_14074b500(&local_68, 400.0f, &local_6c, &local_70);
    v2 = local_6c;
    v3 = local_70;
    *(uint64_u *)&g_14a152240 = 0xff7fffff7f7fffff;
    v4 = (v2 >> 1) & 0xffff;
    v5 = (v3 >> 1) & 0xffff;
    if (v4 > v5) {
        return 4097;
    }
    v6 = v2 >> 17;
    v7 = v3 >> 17;
    if (v6 > v7) {
        return 4097;
    }
    v8 = v4;
    v9 = 3.4028235e38f;
    v10 = -3.4028235e38f;
    for (;;) {
        v11 = v2 & 0xfffe0000;
        v12 = v7 - v6 + 1;
        do {
            v13 = sub_144e530b0((uint32_t)(v8 << 1) | v11 | 1);
            if (v13 == 0) goto continue_b7;
            v14 = *(ptr_u *)v13;
            if (v14->f0x414_32 != 0) {
                v9 = f32_min_x86(v14->f0x8f8_f32, v9);
                *(float_u *)&g_14a152240 = v9;
                v10 = f32_max_x86(v14->f0x8fc_f32, v10);
                *(float_u *)&g_14a152244 = v10;
            }
        continue_b7:
            v11 = v11 + 0x20000;
            v12 = v12 - 1;
        } while (v12 != 0);
        v15 = (uint32_t)(v8 + 1);
        if ((uint32_t)v8 != v5) {
            v8 = v15;
        } else {
            break;
        }
    }
    return v15;
}
