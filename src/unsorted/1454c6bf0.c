#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c6bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1406104c0.h"

int32_t sub_1454c6bf0(struct s_1454c6bf0_0 *a1)
{
    int32_t v1;
    struct s_1454c6bf0_32 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8, v9, v10;
    uint8_t v5;

    v1 = a1->f0xfe4_32;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint8_t *)((void *)a1 + v3 + 4048);
            if (v5 > 19) {
                return v4;
            }
            v6 = *(uint32_u *)((void *)a1 + 16 + ((uint32_t)((uint64_t)v5 * 3) << 6) + 16);
            if (v6 == 0x1ffff) goto continue_b7;
            v7 = v6 & 0xfffe0000;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            v9 = ~v8 & v2->f0x30_32;
            v10 = v8 & 0x7fe0000;
            if ((v9 == 0 && v10 == v7) || ((v9 == 0) & (v10 == v7)) == 1) {
                v4 = v4 + 1 - (v2->f0x0_64 == 0);
            }
        continue_b7:
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
