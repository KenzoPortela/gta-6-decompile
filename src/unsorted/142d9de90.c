#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9de90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140550890.h"

int32_t sub_142d9de90(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v4, v6, v7, v9;
    uint64_t v2, v8;
    struct s_142d9de90_32 *v3;
    struct s_142d9de90_33 *v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            if ((v3->f0xfc_8 & 2) == 0) goto continue_b8;
            v4 = v3->f0xc0_32;
            if (v4 == 0x1ffff) goto continue_b8;
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
            v8 = v5->f0x0_64;
            if (v8 != 0) {
                v9 = v1 + 1;
                *(uint64_u *)(a3 + ((uint64_t)v1 << 3)) = v8 + v6 * v5->f0x8_32;
                if (v9 >= a4) {
                    return v9;
                }
                v1 = v9;
            }
        continue_b8:
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
    }
    return v1;
}
