#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14322d5e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400708e0.h"
#include "unsorted/14044f230.h"
#include "unsorted/140739230.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/143210af0.h"
#include "unsorted/144d9a260.h"

void sub_14322d5e0(void)
{
    void *v1, *v4, *v5, *v9, *v11;
    uint32_t v2, v6, v10;
    uint64_t v3, v7;
    struct s_14322d5e0_32 *v8;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            VCALL(v4, 5)(v4);
            VCALL(v4, 0)(v4, 1);
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&g_149e38478;
    }
    *(uint32_u *)&g_149e38474 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e38478 = 0;
    *(uint32_u *)&g_149e38470 = 0;
    v5 = *(ptr_u *)&g_149e38488;
    v6 = *(uint32_u *)&g_149e38484;
    if (v6 != 0) {
        v7 = 0;
        v8 = *(ptr_u *)&g_14ab5d090;
        do {
            v9 = v5 + v7;
            v10 = *(uint32_u *)(v9 + 16);
            sub_140739230(v8->f0x4_32, v8->f0x8_64, v10);
            v11 = *(ptr_u *)(v9 + 8);
            if (v11 != NULL) {
                VCALL(v11, 3)(v11, 1, v10);
                v8 = *(ptr_u *)&g_14ab5d090;
            }
            v7 = v7 + 24;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v7);
        v5 = *(ptr_u *)&g_149e38488;
    }
    *(uint32_u *)&g_149e38484 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_149e38488 = 0;
    *(uint32_u *)&g_149e38480 = 0;
    return;
}
