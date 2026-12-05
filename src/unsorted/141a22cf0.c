#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a22cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403e35f0.h"
#include "unsorted/14066f180.h"
#include "unsorted/140698100.h"
#include "unsorted/140ca8f70.h"

int8_t sub_141a22cf0(void)
{
    sub_141a22d00();
    return 1;
}

void sub_141a22d00(void)
{
    int32_t v1;
    void *v2, *v4, *v9, *v10;
    uint64_t v3, v11;
    uint32_t v5, v7, v8;
    struct s_141a22d00_32 *v6;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_147c1cfa0;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b13;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b13;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b13;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL || *(uint8_t *)(v4 + 24) == 0) goto continue_b13;
        v10 = v9 + v7 * v6->f0x8_32;
        if (*(uint16_u *)(v10 + 192) != 10) {
            sub_1403e35f0(v10);
            *(uint16_u *)(v10 + 194) = 10;
            if (*(uint32_u *)&g_14a9b1208 >= 11) {
                v11 = *(uint64_u *)(*(uint64_u *)&g_14a9b1210 + 80);
                if (v11 != 0) {
                    ((fn_t)v11)(v10);
                }
            }
            sub_14066f180(v10);
            v2 = *(ptr_u *)&g_147c1cfa0;
        } else {
            *(uint32_u *)(v4 + 4) = 0;
        }
    continue_b13:
        v3 = v3 + 32;
    } while ((uint64_t)((int64_t)v1 << 5) != v3);
    return;
}
