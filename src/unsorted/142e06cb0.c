#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e06cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f8220.h"
#include "unsorted/140e28840.h"
#include "unsorted/142e05a10.h"
#include "unsorted/1433ec150.h"

uint64_t sub_142e06cb0(struct s_142e06cb0_0 *a1, struct s_1433ee5b0_1 *a2)
{
    int32_t v1;
    void *v2, *v5;
    int64_t v3;
    uint64_t v4, v11;
    uint32_t v6, v7, v9, v10;
    struct s_142e06cb0_32 *v8;

    v1 = a1->f0xe4_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 40 + 265;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    v4 = (uint64_t)(uint32_t)v1 * 5;
    for (;;) {
        if (*(uint32_u *)(v2 - 21) != 2) goto continue_b11;
        if ((*(uint8_t *)v2 & 2) != 0) goto continue_b11;
        v5 = v2 - 17;
        v6 = *(uint32_u *)v5;
        if (v6 == 0) goto continue_b11;
        v4 = sub_140e34860(*(uint64_u *)&g_149df7ad8, a2, v6, 0);
        if (v4 != 0) goto continue_b11;
        v7 = *(uint32_u *)(v2 - 33);
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v4 = v9;
            goto continue_b11;
        }
        v11 = v8->f0x0_64;
        if (v11 == 0) {
            v4 = v9;
        } else {
            v4 = sub_1433ee480(*(uint64_u *)&g_149df7ad8, a2, *(uint32_u *)v5, v11 + v9 * v8->f0x8_32, 0);
            *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
        }
    continue_b11:
        if (v3 > 1) {
            v2 = v2 - 40;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return v4;
}
