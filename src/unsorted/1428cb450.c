#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428cb450.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1412c5630.h"
#include "unsorted/1428cb2c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fb0750.h"
#include "unsorted/1455b2370.h"

void sub_1428cb450(void *a1)
{
    uint64_t v1, v4, v6, v8, v10, v12, v15, v17, v18;
    int32_t v2, v14;
    void *v3, *v5, *v9, *v11, *v13, *v16;
    struct s_1428cb450_32 *v7;

    if ((uint32_t)strcmp(a1, "default") == 0) {
        if (*(uint64_u *)&g_14693a270 != 0) {
            *(uint64_u *)&g_14693a270 = 0;
        }
        return;
    }
    sub_140004b40(&g_1478f5ed0);
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = strlen(a1);
    }
    v2 = *(uint32_u *)&g_1478f5ec4;
    if (v2 < 1) {
        sub_144d9dab0(&g_1478f5ed0); return;
    }
    v3 = *(ptr_u *)&g_1478f5ec8;
    if ((uint32_t)sub_1455b2370(*(uint64_u *)v3, a1, (uint32_t)v1) == 0) {
        v4 = 0;
        v5 = v3;
    } else {
        v4 = 0;
        v5 = v3;
        do {
            if ((uint64_t)((int64_t)v2 - 1) == v4) {
                sub_144d9dab0(&g_1478f5ed0); return;
            }
            v5 = v5 + 32;
            v6 = sub_1455b2370(*(uint64_u *)v5, a1, (uint32_t)v1);
            v4 = v4 + 1;
        } while ((uint32_t)v6 != 0);
    }
    v7 = v5 + 32;
    *(uint32_u *)(v3 + (v4 << 5) + 20) = 0;
    v8 = ((int64_t)v2 << 5) + (uint64_t)v3;
    if ((uint64_t)v7 != v8) {
        do {
            v9 = (void *)v7 - 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v11 = (void *)v7 - 8;
            v12 = *(uint64_u *)v11;
            *(uint64_u *)v9 = v7->f0x0_64;
            v7->f0x0_64 = 0;
            *(uint32_u *)((void *)v7 - 24) = v7->f0x8_32;
            *(uint32_u *)((void *)v7 - 12) = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v13 = (void *)v7 - 16;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)v13 = 0;
            sub_1428cb2c0(v13, (void *)v7 + 16);
            v7 = (void *)v7 + 32;
        } while ((uint64_t)v7 != v8);
        v14 = *(uint32_u *)&g_1478f5ec4;
        v3 = *(ptr_u *)&g_1478f5ec8;
    } else {
        v14 = v2;
    }
    *(uint32_u *)&g_1478f5ec4 = v14 - 1;
    v15 = ((int64_t)v14 << 5) + (uint64_t)v3;
    *(uint32_u *)(v15 - 12) = 0;
    v16 = (void *)(v15 - 8);
    v17 = *(uint64_u *)v16;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)(v15 - 16) = 0;
    *(uint64_u *)v16 = 0;
    sub_144fb0750(*(uint64_u *)(v15 - 32));
    if (*(uint32_u *)&g_1478f5ec4 == 0) {
        v18 = *(uint64_u *)&g_1478f5ec8;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint64_u *)&g_1478f5ec8 = 0;
        *(uint32_u *)&g_1478f5ec0 = 0;
    }
    sub_144d9dab0(&g_1478f5ed0); return;
}
