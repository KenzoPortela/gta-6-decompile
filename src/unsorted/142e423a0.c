#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e423a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140c3de70.h"

int8_t sub_142e423a0(void *a1)
{
    uint32_t v1, v5, v9, v12, v14, v15;
    struct s_142e423a0_32 *v2, *v4;
    struct s_142e423a0_33 *v3;
    void *v6, *v7, *v10;
    struct s_142e423a0_34 *v8;
    uint64_t v11, v13;

    v1 = *(uint32_u *)&g_14a01e7fc;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a01e800;
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v2;
    do {
        v5 = v4->f0x24_32;
        if (v5 == 0) goto continue_142e42454;
        v6 = (void *)v4->f0x28_64;
        v7 = v6;
        do {
            v8 = *(ptr_u *)v7;
            v9 = v8->f0x84_32;
            if (v9 == 0) goto continue_142e4244b;
            v10 = (void *)v8->f0x88_64;
            v11 = 0;
            do {
                v12 = *(uint32_u *)(v10 + v11);
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v3->f0x30_32) != 0) {
                        v13 = 0;
                    } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                        v13 = 0;
                    } else {
                        v13 = v14 * v3->f0x8_32 + v3->f0x0_64;
                    }
                }
                if (v13 == (uint64_t)a1) {
                    return 1;
                }
                v11 = v11 + 4;
            } while ((uint64_t)v9 << 2 != v11);
        continue_142e4244b:
            v7 = v7 + 8;
        } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    continue_142e42454:
        v4 = (void *)v4 + 56;
    } while ((uint64_t)v4 != (uint64_t)v1 * 56 + (uint64_t)v2);
    return 0;
}
