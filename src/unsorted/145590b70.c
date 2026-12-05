#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145590b70.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/144e7f410.h"

void sub_145590b70(void)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10;
    uint32_t v2, v7, v12, v13;
    bool v3;
    struct s_145590b70_32 *v11;

    v1 = *(uint32_u *)&g_14993032c;
    for (;;) {
        v2 = *(uint32_u *)&g_14993032c;
        v3 = (uint32_t)v1 == v2;
        *(uint32_u *)&g_14993032c = v3 ? (uint32_t)v1 ^ 1 : v2;
        v4 = v3 ? v1 : (uint64_t)v2;
        if ((uint32_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    v5 = (uint32_t)v4 ^ 1;
    *(uint32_u *)&g_149930328 = *(uint32_u *)&g_149930328 + *(uint32_u *)(g_149930320 + ((uint64_t)(uint32_t)v4 << 2));
    v6 = (v5 << 2) + (uint64_t)g_149930320;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = 0;
    if (v7 == 0) {
        return;
    }
    v8 = v5 * 0x1a000;
    v9 = 0;
    do {
        v10 = v8 + 0x1498fc37c + v9;
        v11 = *(ptr_u *)(v10 - 84);
        if (v11 == NULL) goto continue_b6;
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 != 1) goto continue_b6;
        VCALL(v11, 1)(v11);
        v13 = v11->f0xc_32;
        v11->f0xc_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v11, 2)(v11);
        }
    continue_b6:
        *(uint128_u *)(v10 - 92) = 0;
        sub_144e89060(v8 + 0x1498fc330 + v9);
        sub_144e89060(v8 + 0x1498fc348 + v9);
        v9 = v9 + 104;
        *(uint8_t *)(v10 + 8) = 0;
        *(uint64_u *)v10 = 0;
    } while ((uint64_t)v7 * 104 != v9);
    return;
}
