#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f65910.h"
#include "unsorted/141e6c110.h"
#include "unsorted/144fd22d0.h"

void sub_144f65910(uint32_t a1, uint8_t a2)
{
    void *v1, *v7, *v11;
    uint32_t v2, v3, v4, v6, v8, v10;
    uint64_t v5, v9;

    if (a1 < 0x200000) {
        return;
    }
    v1 = *(ptr_u *)&g_1471bfab0;
    v2 = a1 & 0x1fffff;
    v3 = (a1 >> 21) + v2;
    if (a2 == 0) {
        v4 = v2;
        for (;;) {
            v5 = sub_144fd2910(v4);
            v6 = v4 + 1;
            v7 = v1 + (int32_t)v5;
            *(uint8_t *)v7 = *(uint8_t *)v7 - 1;
            if (v6 >= v3) {
                return;
            }
            v4 = v6;
        }
    } else {
        v8 = v2;
    }
    for (;;) {
        v9 = sub_144fd2910(v8);
        v10 = v8 + 1;
        v11 = v1 + (int32_t)v9;
        *(uint8_t *)v11 = *(uint8_t *)v11 + 1;
        if (v10 >= v3) break;
        v8 = v10;
    }
    return;
}
