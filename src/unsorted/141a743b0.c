#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a743b0.h"
#include "unsorted/14121e480.h"
#include "unsorted/1414373a0.h"
#include "unsorted/141a744e0.h"
#include "unsorted/141a74500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14574f900.h"

void sub_141a743b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v12, v14;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v15;
    struct s_141a743b0_32 *v13;

    v1 = a1;
    v2 = *(ptr_u *)&g_149ab80f8;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = 0;
        for (;;) {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                v10 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v10;
                v11 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint32_u *)(v7 + 32) = *(uint32_u *)(v8 + 32);
            }
            v6 = v6 + 40;
            if ((v5 << 3) + (v5 << 5) == v6) break;
        }
    }
    if (a2 != a1) {
        v12 = (v5 << 3) + (v5 << 5);
        v13 = (struct s_141a743b0_32 *)(v4 + v12 + 16);
        v14 = v3 - v12;
        do {
            v15 = (void *)v13 - 16;
            if ((uint64_t)v13 != 16) {
                *(uint64_u *)v15 = 0;
                *(uint32_u *)((void *)v13 - 8) = 0;
                sub_141a74500(v15);
                v13->f0x0_64 = 0;
                v13->f0x8_32 = 0;
                sub_141a74500(v13);
                v13->f0x10_32 = 0;
                sub_141a744e0(v15);
            }
            v13 = (void *)v13 + 40;
            v14 = v14 - 40;
        } while (v14 != 0);
    }
    sub_14574f900(v2, *(uint16_u *)&g_149ab8108);
    *(uint16_u *)&g_149ab8108 = a1;
    *(uint64_u *)&g_149ab80f8 = v4;
    return;
}
