#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145513020.h"
#include "unsorted/1411030c0.h"

int8_t sub_145513020(uint64_t a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v6, *v10;
    uint32_t v3, v7, v8, v9, v11;
    uint8_t v5;

    if (*(uint32_u *)&g_148fc3264 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    v2 = *(ptr_u *)&g_148fc3258;
    v3 = 0;
    v4 = v1;
    do {
        if ((uint32_t)v1 != -1) {
            if ((int32_t)v1 < 0) goto continue_b8;
            if ((*(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) {
                *(uint32_u *)a2 = 0xffffffff;
                v1 = 0xffffffff;
                v4 = 0xffffffff;
                goto continue_b8;
            }
        } else if (!((*(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            *(uint32_u *)a2 = v3;
            v4 = v3;
        }
        if ((int32_t)v4 < 0) {
            v1 = (uint32_t)v4;
        } else {
            if (v3 != (uint32_t)((uint32_t)(a1 - 1) + v4)) {
                v1 = (uint32_t)v4;
                goto continue_b8;
            }
            v5 = 1;
            if ((uint32_t)a1 == 0) {
                return v5;
            }
            v6 = *(ptr_u *)&g_148fc3258;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)a2 + v7;
                v9 = v7 + 1;
                v10 = v6 + ((uint64_t)(v8 >> 5) << 2);
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
                if ((uint32_t)a1 == v9) {
                    return v5;
                }
                v7 = v9;
            }
        }
    continue_b8:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < *(uint32_u *)&g_148fc3264);
    return 0;
}
