#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd3530.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14053dce0.h"
#include "unsorted/142bae5b0.h"
#include "unsorted/144faf600.h"

void sub_142bd3530(struct s_142bd3530_0 *a1)
{
    struct s_144faf600_0 *v1;

    v1 = (struct s_144faf600_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
        a1->f0x18_64 = 0;
    }
    return;
}

void sub_142bd3560(void)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8;

    v1 = *(uint32_u *)&g_147c17508;
    v2 = *(ptr_u *)&g_147c17510;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 784;
    v7 = (uint64_t)(v4 >> 4) * 784 + (v4 & 0xf) * 48;
    if (v7 == v6) {
        sub_142bae5b0(); return;
    }
    v8 = v7 + 16;
    do {
        sub_142bd3530(v2 + 8 + v8);
        if (v4 == v3) {
            v9 = v3;
            goto continue_b16;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 784 + (v9 & 0xf)))) goto continue_b16;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b16:
        v8 = (uint64_t)(v9 >> 4) * 784 + (v9 & 0xf) * 48 + 16;
        v4 = v9;
    } while (v8 != v6 + 16);
    sub_142bae5b0(); return;
}

void sub_142bd3660(void)
{
    sub_142bd3560(); return;
}
