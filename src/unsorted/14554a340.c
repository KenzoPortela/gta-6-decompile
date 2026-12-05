#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554a340.h"
#include "unsorted/140007b80.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/14591d220.h"

void sub_14554a340(struct s_14554a340_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2, *v8;
    uint32_t v5, v6, v7, v9, v10, v11, v12;

    v1 = *(uint64_u *)&g_14ab83f20 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab83f10;
    v3 = 0;
    do {
        v4 = v3 << 2;
        v5 = ctz32(*(uint32_u *)(v2 + v4));
        if (v5 >= 32) goto continue_b3;
        v6 = v5;
        v7 = 0xffffffff;
        for (;;) {
            v8 = v2 + v4;
            v9 = *(uint32_u *)v8;
            v10 = v6 & 0x1f;
            *(uint32_u *)v8 = v9 & ~shl32(1, v10);
            if (lshr32(v9, v10) & 1) {
                sub_14591d220((uint64_t)(v6 | ((uint32_t)v3 << 5)) * 304 + *(uint64_u *)&g_14ab83f00, a1->f0x0_64, a1->f0x8_64);
            }
            v2 = *(ptr_u *)&g_14ab83f10;
            v11 = v7 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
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
