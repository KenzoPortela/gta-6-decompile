#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2d840.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140d30730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ad0110.h"

void sub_141d2d840(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v8;
    uint64_t v2, v3, v4, v5, v9, v11;
    struct s_141d2d840_32 *v10;

    v1 = *(ptr_u *)&g_14764b590;
    v2 = (uint64_t)a1 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v7 + 8;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
            if (v4 << 4 == v5) break;
        }
    }
    if (a2 != a1) {
        v9 = v4 << 4;
        v10 = (struct s_141d2d840_32 *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                v10->f0x0_64 = 0;
                v10->f0x8_32 = 0;
            }
            v10 = (void *)v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    sub_145ad0110(v1, *(uint16_u *)&g_14764b5a0);
    *(uint16_u *)&g_14764b5a0 = a1;
    *(uint64_u *)&g_14764b590 = v3;
    return;
}
