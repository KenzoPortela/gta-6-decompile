#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e550c0.h"
#include "unsorted/140075480.h"
#include "unsorted/1409addc0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144532340.h"
#include "unsorted/14546b690.h"

int8_t sub_145e550c0(struct s_145e550c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    bool v7;
    uint64_t v8, v9;
    void *v10;
    uint8_t v11;

    v1 = *(uint32_u *)&g_149e2d0f0;
    v2 = v1 - 1;
    for (;;) {
        v3 = *(uint32_u *)&g_149e2d0f4;
        v4 = v3 + 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_149e2d100 + ((uint64_t)(v3 & v2) << 2));
        if (v5 != v4) goto continue_145e55154;
        v6 = *(uint32_u *)&g_149e2d0f4;
        v7 = v3 == v6;
        *(uint32_u *)&g_149e2d0f4 = v7 ? v4 : v6;
        if (v3 != v6) goto continue_145e55154;
        v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
        v9 = (v8 << 4) + *(uint64_u *)&g_149e2d108;
        if (v9 != (uint64_t)a1) {
            sub_14546b690(a1, *(uint64_u *)v9);
        }
        a1->f0xc_16 = *(uint16_u *)(v9 + 12);
        a1->f0x8_32 = *(uint32_u *)(v9 + 8);
        v10 = *(ptr_u *)&g_149e2d100;
        *(uint32_u *)(v10 + (v8 << 2)) = v3 + v1;
        v11 = 1;
        break;
    continue_145e55154:
        if (v4 > v5) {
            v11 = 0;
            break;
        }
    }
    return v11;
}
