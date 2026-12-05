#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ca660.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/1455db8cc.h"

void sub_1455ca660(void)
{
    uint32_t v1, v3, v4, v5, v11, v12;
    void *v2, *v9;
    uint64_t v6, v7, v8;
    float v10;
    uint32_t local_6c;

    if (*(int32_u *)&g_14ab77c98 < 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab77e80;
    v2 = *(ptr_u *)&g_14ab77e88;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1936 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1936;
    v7 = (uint64_t)(v4 >> 4) * 1936 + (v4 & 0xf) * 120;
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = *(float_u *)(v9 + 60);
        if (v10 != 0.0f) {
            v11 = *(uint32_u *)(v9 + 76);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_6c = *(uint32_u *)(v9 + 52);
            sub_1441cbda0(&g_14ab77c88, *(uint32_u *)(v9 + 48), &local_6c, v10, v11);
        }
        if (v4 == v3) {
            v12 = v3;
            goto continue_b13;
        }
        v12 = v4 + 1;
        for (;;) {
            if (v12 >= v3) {
                if (v12 == v3) {
                    v12 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 1936 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b13:
        v8 = (uint64_t)(v12 >> 4) * 1936 + (v12 & 0xf) * 120 + 16;
        v4 = v12;
    } while (v8 != v6 + 16);
    return;
}
