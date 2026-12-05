#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145317070.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14108dd20.h"

int8_t sub_145317070(void *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v10;
    uint128_t v8, v9;
    struct s_145317070_32 *v11;

    v1 = *(uint32_u *)&g_14ab5d198;
    v2 = *(ptr_u *)&g_14ab5d1a0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return 0;
    }
    v8 = *(uint128_t *)a1;
    v9 = *(uint128_t *)a2;
    v10 = v7 + 16;
    for (;;) {
        v11 = *(ptr_u *)(v2 + v10 + 8);
        if (v11->f0x14_8 == 1 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)((void *)v11 + 336), v9) & v_fcmp_ole32x4(v8, *(uint128_u *)((void *)v11 + 352))) & 7) == 0) break;
        if (v4 == v3) {
            v12 = v3;
            goto continue_b8;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) {
                    v12 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b8:
        v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        if (v10 == v6 + 16) {
            return 0;
        }
        v4 = v12;
    }
    return 1;
}
