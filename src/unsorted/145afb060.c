#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb060.h"
#include "unsorted/140007b80.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1412cc310.h"

void sub_145afb060(struct s_145afb060_0 *a1)
{
    uint64_t v1, v3, v4, v8, v9, v10;
    void *v2;
    uint32_t v5, v6, v7, v11, v12;

    v1 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83f08;
    v3 = 0;
    do {
        v4 = v3 << 2;
        v5 = ctz32(*(uint32_u *)(v2 + v4));
        if (v5 >= 32) goto continue_b3;
        v6 = v5;
        v7 = 0xffffffff;
        for (;;) {
            v8 = a1->f0x8_64;
            v9 = (uint64_t)(v6 | ((uint32_t)v3 << 5)) * 304 + *(uint64_u *)&g_14ab83f00;
            v10 = a1->f0x0_64;
            if (v10 == 0) {
                ((fn_t)v8)(v9);
            } else {
                ((fn_t)v8)(v10, v9);
            }
            v2 = *(ptr_u *)&g_14ab83f08;
            v11 = v7 & ~((uint32_t)1 << (v6 & 0x1f));
            v12 = ctz32(*(uint32_u *)(v2 + v4) & v11);
            if (v12 > 31) break;
            v6 = v12;
            v7 = v11;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != ((v1 >> 5) & 0xffffffff));
    return;
}
