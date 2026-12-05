#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444fb500.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140341570.h"
#include "unsorted/1444bb6e0.h"

void sub_1444fb500(void)
{
    uint32_t v1, v9, v10;
    void *v2, *v3, *v4, *v6, *v7;
    uint64_t v5;
    struct s_1444fb500_32 *v8;

    v1 = *(uint32_u *)&g_149e24958;
    if (v1 == 0) {
        *(uint32_u *)&g_149e2495c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149e24960;
    v3 = v2 + 32;
    v4 = v2;
    do {
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b8;
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 != 1) goto continue_b8;
            VCALL(v8, 1)(v8);
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        continue_b8:
            v5 = v5 + 1;
            v6 = v6 + 24;
        } while (v5 != 16);
        v4 = v4 + 400;
        v3 = v3 + 400;
    } while ((uint64_t)v4 != (uint64_t)v1 * 400 + (uint64_t)v2);
    *(uint32_u *)&g_149e2495c = 0;
    return;
}
