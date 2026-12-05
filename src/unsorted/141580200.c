#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141580200.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/14576e9e0.h"

void sub_141580200(void)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v14, v15;
    void *v3, *v12;
    uint64_t v7, v8, v11, v13;

    v1 = *(uint32_u *)&g_14a03170c;
    *(uint32_u *)&g_14909999c = 0;
    if (*(uint32_u *)&g_149099998 < v1) {
        sub_14576e9e0(v1);
    }
    v2 = *(uint32_u *)&g_14a031708;
    v3 = *(ptr_u *)&g_14a031710;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 3728 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 3728;
    v8 = (uint64_t)(v5 >> 4) * 3728 + (v5 & 0xf) * 232;
    if (v8 == v7) {
        return;
    }
    v9 = *(uint32_u *)&g_14909999c;
    v10 = *(uint32_u *)&g_149099998;
    v11 = v8 + 16;
    do {
        if (v9 == v10) {
            sub_14576e9e0((v10 > 1 ? v10 >> 1 : 1) + v10);
            v9 = *(uint32_u *)&g_14909999c;
            v10 = *(uint32_u *)&g_149099998;
        }
        v12 = *(ptr_u *)&g_1490999a0;
        v13 = v11 + ((uint64_t)v3 + 8);
        v14 = v9 + 1;
        *(uint32_u *)&g_14909999c = v14;
        *(uint64_u *)(v12 + ((uint64_t)v9 << 3)) = v13;
        *(uint32_u *)v13 = v9;
        if (v5 == v4) {
            v15 = v4;
            goto continue_b13;
        }
        v15 = v5 + 1;
        for (;;) {
            if (v15 >= v4) {
                if (v15 == v4) {
                    v15 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 3728 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b13:
        v11 = (uint64_t)(v15 >> 4) * 3728 + (v15 & 0xf) * 232 + 16;
        v9 = v14;
        v5 = v15;
    } while (v11 != v7 + 16);
    return;
}
