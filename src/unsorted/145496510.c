#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145496510.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140c147f0.h"

void sub_145496510(void)
{
    uint32_t v1, v5, v6, v7, v8, v9;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14ab4e800 + 31;
    if (v1 < 32) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab4e7e8;
    v3 = 0;
    do {
        v4 = v3 << 2;
        v5 = ctz32(*(uint32_u *)(v2 + v4));
        if (v5 >= 32) goto continue_b3;
        v6 = v5;
        v7 = 0xffffffff;
        for (;;) {
            sub_140c147f0((uint64_t)(v6 | ((uint32_t)v3 << 5)) * 752 + *(uint64_u *)&g_14ab4e7e0);
            v2 = *(ptr_u *)&g_14ab4e7e8;
            v8 = v7 & ~((uint32_t)1 << (v6 & 0x1f));
            v9 = ctz32(*(uint32_u *)(v2 + v4) & v8);
            if (v9 > 31) break;
            v6 = v9;
            v7 = v8;
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != v1 >> 5);
    return;
}
