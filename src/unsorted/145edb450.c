#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145edb450.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1454b5490.h"

int8_t sub_145edb450(void *a1)
{
    uint64_t r8;
    uint16_t v1, v2, v3, v6, v8, v9, v10;
    void *v4, *v7;
    uint32_t v5;

    v1 = *(uint16_u *)&g_149fd684a;
    if (v1 != 0xffff) {
        v2 = v1;
    } else {
        v3 = *(uint16_u *)&g_149fd6848;
        *(uint16_u *)&g_149fd6848 = 0xffff;
        if (v3 == 0xffff) {
            return 0;
        }
        v4 = *(ptr_u *)&g_149fd6850;
        v5 = (r8 & 0xffffffffffff0000) | v3;
        v6 = 0xffff;
        for (;;) {
            v2 = v5;
            v7 = v4 + ((uint64_t)(uint16_t)v5 << 1);
            v8 = *(uint16_u *)v7;
            *(uint16_u *)v7 = v6;
            if (v8 != 0xffff) {
                v5 = v8;
                v6 = v2;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_149fd684a = v5;
    }
    *(uint128_u *)a1 = *(uint128_u *)(*(uint64_u *)&g_149fd6838 + v2 * *(uint32_u *)&g_149fd6844);
    v9 = *(uint16_u *)&g_149fd684a;
    v10 = *(uint16_u *)(*(uint64_u *)&g_149fd6850 + ((uint64_t)v9 << 1));
    sub_1454b5490(&g_149fd6830, v9);
    *(uint16_u *)&g_149fd684a = v10;
    return 1;
}
