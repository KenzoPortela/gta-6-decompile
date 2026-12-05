#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141324e60.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/140a2d8b0.h"
#include "unsorted/14261f880.h"
#include "unsorted/145031140.h"

int32_t sub_141324e60(void *a1)
{
    uint32_t v1;

    *(uint8_t *)a1 = *(uint8_t *)a1 ^ 1;
    v1 = *(uint32_u *)&g_149188514;
    if ((*(uint32_u *)&g_149188500 & v1) != 0) {
        return sub_141324e90(sub_145031140(0));
    }
    return v1;
}

int16_t sub_141324e90(void *a1)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3, v5;
    uint32_t v6;
    uint128_t v8, v9, v11;
    void *v10;
    uint128_t local_48;

    v1 = (uint64_t)(uint32_t)sub_140a2dde0() * 0x19fd0;
    v2 = v1 + (uint64_t)g_147690838;
    v3 = *(uint16_u *)v2;
    if (v3 == 0) {
        return v3;
    }
    v4 = 0;
    v5 = v3;
    for (;;) {
        v6 = *(uint32_u *)(*(uint64_u *)(g_147690830 + v1) + (v4 << 2));
        if ((int32_t)v6 >= 0 && v6 < *(uint32_u *)(g_147676884 + v1)) {
            v7 = v1 + (uint64_t)g_147676880 + (int64_t)(int32_t)v6 * 304;
            v8 = *(uint32_u *)(v7 + 40);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = (void *)(v7 + 80);
            v11 = v_shuffle32x4(v9, *(uint128_u *)v10, 4, 5, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v_fsub32x4(v11, v9)) & v_fcmp_ole32x4(v_fadd32x4(v9, v11), *(uint128_u *)(a1 + 16))) & 3) == 0 && 0.0f > *(float_u *)(v7 + 48)) {
                local_48 = *(uint128_t *)v10;
                sub_14261f880(v7 + 16, &local_48);
                v5 = *(uint16_u *)v2;
            }
        }
        v4 = v4 + 1;
        if (v4 >= v5) break;
    }
    return v5;
}
