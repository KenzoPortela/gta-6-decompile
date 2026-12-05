#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a5ae80.h"
#include "unsorted/14087d240.h"
#include "unsorted/140c213d0.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/141549da0.h"
#include "unsorted/141b23c30.h"
#include "unsorted/142138fd0.h"
#include "unsorted/144d9a260.h"

void sub_144a5ae80(void)
{
    uint32_t v1, v5, v8, v10;
    struct s_144a5ae80_32 *v2;
    uint64_t v3, v6, v9, v12, v13;
    void *v4, *v7, *v11;

    v1 = *(uint32_u *)&g_14a030b84;
    if (v1 != 0) {
        v2 = (struct s_144a5ae80_32 *)g_14a030b90;
        do {
            v2->f0x134_32 = 0;
            v3 = v2->f0x138_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            v2->f0x130_32 = 0;
            v2->f0x138_64 = 0;
            v4 = (void *)v2->f0xd8_64;
            v5 = v2->f0xd4_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 5;
                do {
                    VCALL(v4, 0)(v4, 0);
                    v4 = v4 + 32;
                    v6 = v6 - 32;
                } while (v6 != 0);
                v4 = (void *)v2->f0xd8_64;
            }
            v2->f0xd4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2->f0xd0_32 = 0;
            v2->f0xd8_64 = 0;
            v7 = (void *)v2->f0xc8_64;
            v8 = v2->f0xc4_32;
            if (v8 != 0) {
                v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                do {
                    VCALL(v7, 0)(v7, 0);
                    v7 = v7 + 24;
                    v9 = v9 - 24;
                } while (v9 != 0);
                v7 = (void *)v2->f0xc8_64;
            }
            v2->f0xc4_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v2->f0xc0_32 = 0;
            v2->f0xc8_64 = 0;
            v2->f0x18_64 = (uint64_t)&g_146302d80;
            if (v2->f0x25_8 == 1) {
                sub_140cf2580((void *)v2 + 24);
            }
            v2 = (void *)v2 + 320;
        } while ((uint64_t)v2 != (uint64_t)v1 * 320 + (uint64_t)g_14a030b90);
    }
    *(uint64_u *)&g_14a030b80 = 8;
    v10 = *(uint32_u *)&g_14a02e374;
    if (v10 != 0) {
        v11 = (void *)&g_14a02e380;
        v12 = ((uint64_t)v10 << 6) + ((uint64_t)v10 << 8);
        do {
            VCALL(v11, 0)(v11, 0);
            v11 = v11 + 320;
            v12 = v12 - 320;
        } while (v12 != 0);
    }
    *(uint64_u *)&g_14a02e370 = 32;
    sub_14087d240(&g_14a02e358);
    v13 = *(uint64_u *)&g_14a02e360;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_14a02e360 = 0;
    return;
}
