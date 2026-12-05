#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f11d80.h"
#include "unsorted/140007b80.h"
#include "unsorted/140397460.h"
#include "unsorted/1407b8090.h"
#include "unsorted/144f11e30.h"

uint64_t sub_144f11d80(struct s_144f11d80_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v11, v12;
    uint16_t v7;

    v1 = *(ptr_u *)&g_14a92ea20;
    v2 = 0;
    do {
        v3 = v1 + (v2 << 3);
        v4 = *(uint64_u *)(v3 + 1152);
        v5 = ~v4 & *(uint64_u *)(v3 + 1088);
        if (v5 == 0) goto continue_b6;
        v6 = ctz64(v5);
        do {
            v7 = v6 + (v2 << 6);
            v8 = v7;
            v9 = sub_144f11e30(v7, *(uint16_u *)(v1 + (v8 << 1)));
            v10 = v8 * 4256 + *(uint64_u *)&g_14a92ea38;
            v11 = a1->f0x0_64;
            v12 = a1->f0x8_64;
            if (v11 == 0) {
                v4 = ((fn_t)v12)((uint32_t)v9, v10);
            } else {
                v4 = ((fn_t)v12)(v11, (uint32_t)v9, v10);
            }
            v5 = v5 & ~((uint64_t)1 << (v6 & 0x3f));
            v6 = ctz64(v5);
        } while (v5 != 0);
    continue_b6:
        v2 = v2 + 1;
    } while (v2 != 8);
    return v4;
}
