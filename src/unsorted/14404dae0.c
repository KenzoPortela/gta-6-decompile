#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404dae0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145523dd0.h"

uint64_t sub_14404dae0(struct s_14404dae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v10, v13, v16, v17;
    void *v2, *v5, *v11, *v15, *v18;
    uint64_t v12, v14, v19;

    v1 = *(uint32_u *)&g_147bbaa30;
    v2 = (void *)(uint64_t)(a2 / v1);
    v3 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a2 % v1) << 2));
    if (v3 == -1) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_147bbaa18;
    v4 = v3;
    for (;;) {
        v5 = v2 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return (uint64_t)v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return (uint64_t)v2;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return (uint64_t)v2;
    }
    v9 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v8;
    v2 = (void *)sub_145523dd0(v9);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v10 = a1->f0x34_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x38_64;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(v11 + (v12 << 2)) & 0x3fffff;
            if (v13 != 0x3fffff && v8 == v13) {
                return v10;
            }
            v12 = v12 + 1;
        } while (v10 != v12);
    }
    if (v10 != a1->f0x30_32) {
        v14 = v10;
        v15 = (void *)a1->f0x38_64;
    } else {
        v16 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v17 = a1->f0x34_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x38_64;
            if (v17 != 1) {
                memcpy(v15, v18, (uint64_t)v17 << 2);
            } else {
                *(uint32_u *)v15 = *(uint32_u *)v18;
            }
        }
        v19 = a1->f0x38_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x38_64 = (uint64_t)v15;
        a1->f0x30_32 = v16;
        v14 = a1->f0x34_32;
    }
    v2 = (void *)(uint64_t)(uint32_t)v14;
    a1->f0x34_32 = v14 + 1;
    *(uint32_u *)(v15 + ((uint64_t)v2 << 2)) = v9;
    return (uint64_t)v2;
}
