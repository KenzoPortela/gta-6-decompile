#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145264d00.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1406104c0.h"

int32_t sub_145264d00(struct s_145264d00_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v5, v7, v8, v9, v10;
    uint8_t v4;
    struct s_145264d00_32 *v6;

    v1 = a1->f0xfe4_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)((void *)a1 + v2 + 4048);
            if (v4 > 18) {
                return v3;
            }
            v5 = *(uint32_u *)((void *)a1 + 16 + ((uint32_t)((uint64_t)v4 * 3) << 6) + 16);
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0xfffe0000;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            v9 = ~v8 & v6->f0x30_32;
            v10 = v8 & 0x7fe0000;
            if ((v9 == 0 && v10 == v7) || ((v9 == 0) & (v10 == v7)) == 1) {
                v3 = v3 + 1 - (v6->f0x0_64 == 0);
            }
        continue_b7:
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
