#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d967e0.h"
#include "unsorted/140005030.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/142bae1a0.h"
#include "unsorted/14503f4f0.h"

uint64_t sub_144d967e0(struct s_144d967e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v13;
    void *v2, *v4, *v10;
    uint64_t v7;
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    if ((v1 & 0x3f800000) < 0x1800000) {
        v2 = (void *)a1 + 4;
    } else {
        v2 = (void *)(((uint64_t)a1->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
    }
    v3 = (v1 >> 23) & 0x7f;
    if (v3 == 0) {
        return v3;
    }
    v4 = v2;
    do {
        sub_142bae1e0(&local_2c, *(uint32_u *)v4);
        v5 = local_2c;
        v6 = *(uint32_u *)&g_14ab3ce90;
        v7 = v5 / v6;
        v8 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v5 % v6) << 2));
        if (v8 == -1) goto continue_b12;
        v7 = *(uint64_u *)&g_14ab3ce78;
        v9 = v8;
        for (;;) {
            v10 = (void *)(v7 + (uint64_t)v9 * 12);
            if (*(uint32_u *)v10 == v5) break;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 == -1) goto continue_b12;
            v9 = v11;
        }
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 == -1) {
            v7 = v12;
            goto continue_b12;
        }
        v13 = v12 & 0x3fffff;
        if (v13 == 0x3fffff) {
            v7 = v13;
            goto continue_b12;
        }
        v7 = sub_14503f4f0(*(uint32_u *)&g_14ab3ce00, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v13);
        if ((int32_t)v7 > 1) {
            *(uint8_t *)a2 = 1;
            break;
        }
    continue_b12:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v3 << 2));
    return v7;
}
