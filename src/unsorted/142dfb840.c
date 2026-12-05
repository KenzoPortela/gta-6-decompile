#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dfb840.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/141857a20.h"

int32_t sub_142dfb840(struct s_142dfb840_0 *a1)
{
    uint32_t v1, v2, v6, v8, v9;
    struct s_142dfb840_32 *v3;
    uint64_t v4, v7, v10;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = 0;
        v2 = 0;
        do {
            v5 = (void *)a1 + v4;
            if (*(uint32_u *)(v5 + 20) > 2) goto continue_b9;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == 0x1ffff) {
                v7 = 0;
                v2 = v2 + 1 - (v7 == 0);
            } else {
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v3->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v8 * v3->f0x8_32 + v3->f0x0_64;
                }
                v2 = v2 + 1 - (v10 == 0);
            }
        continue_b9:
            v4 = v4 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v4);
    }
    return v2;
}
