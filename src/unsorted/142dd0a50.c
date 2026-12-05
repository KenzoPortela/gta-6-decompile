#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dd0a50.h"
#include "unsorted/140001000.h"

int8_t sub_142dd0a50(struct s_142dd0a50_0 *a1)
{
    struct s_142dd0a50_32 *v1;
    uint32_t v2, v4, v5, v6, v15;
    void *v3, *v10, *v11, *v13, *v14;
    uint64_t v7, v8, v9, v12;

    v1 = (struct s_142dd0a50_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            return 1;
        }
    }
    v2 = a1->f0x70_32;
    v3 = (void *)a1->f0x78_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1808;
    v8 = (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf) * 112;
    if (v8 == v7) {
        return 0;
    }
    v9 = v8 + 16;
    for (;;) {
        v10 = v3 + v9;
        v11 = *(ptr_u *)(v10 + 8);
        if (v11 != NULL) {
            v12 = VCALL(v11, 3)(v11, v8);
            if ((uint8_t)v12 != 0) break;
        }
        v13 = *(ptr_u *)(v10 + 16);
        if (v13 != NULL) {
            v12 = VCALL(v13, 3)(v13);
            if ((uint8_t)v12 != 0) break;
        }
        v14 = *(ptr_u *)(v10 + 24);
        if (v14 != NULL) {
            v12 = VCALL(v14, 3)(v14);
            if ((uint8_t)v12 != 0) break;
        }
        if (v5 == v4) {
            v15 = v4;
            goto continue_b23;
        }
        v15 = v5 + 1;
        for (;;) {
            if (v15 >= v4) {
                if (v15 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 1808 + (v15 & 0xf)))) goto continue_b23;
            v15 = v15 + 1;
        }
        v15 = v4;
    continue_b23:
        v8 = (v15 & 0xf) * 112;
        v9 = (uint64_t)(v15 >> 4) * 1808 + v8 + 16;
        if (v9 == v7 + 16) {
            return 0;
        }
        v5 = v15;
    }
    return 1;
}
