#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/140001000.h"
#include "unsorted/1404e0560.h"

int32_t sub_1450e1d80(struct s_1450e1d80_0 *a1, void *a2)
{
    int8_t v1;
    struct s_1450e1d80_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x2_8;
    if (v1 < 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 68);
        if (v4 != 0x1ffff) {
            v5 = v4 & 0xfffe0000;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v2->f0x30_32;
            v9 = v7 & 0x7fe0000;
            if ((v8 == 0 && v9 == v5) || ((v8 == 0) & (v9 == v5)) == 1) {
                if (v6 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) break;
                goto continue_1450e1df4;
            }
        }
        if (a2 == NULL) break;
    continue_1450e1df4:
        v3 = v3 + 1;
        if ((uint8_t)(v1 + 1) == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}
