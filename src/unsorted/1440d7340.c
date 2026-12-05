#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d7340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140670e00.h"
#include "unsorted/140865e00.h"
#include "unsorted/142995040.h"
#include "unsorted/1440b3420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1440d7340(uint32_t a1)
{
    uint32_t v1, v10, v14, v15;
    uint64_t v2, v4, v5, v6, v13, v17;
    void *v3, *v7, *v8, *v9, *v11, *v12, *v16, *v18, *v19;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    sub_140004b40(&g_14ab565a8);
    sub_1440b3630(local_30, &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_30;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_30;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 656 + (uint64_t)v3 + v4 * 40;
        *(uint32_u *)(v5 + 16) = a1;
        *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
    }
    v6 = v2 * 656 + (uint64_t)v3 + v4 * 40;
    v7 = (void *)(v6 + 48);
    v8 = *(ptr_u *)v7;
    v9 = (void *)(v6 + 44);
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = v8;
        do {
            if (*(uint64_u *)v11 == (uint64_t)sub_14299eaa0 && *(uint64_u *)(v11 + 8) == (uint64_t)&g_14aad5eb0) {
                sub_144d9dab0(&g_14ab565a8); return;
            }
            v11 = v11 + 16;
        } while ((uint64_t)v11 != ((uint64_t)v10 << 4) + (uint64_t)v8);
    }
    v12 = (void *)(v6 + 40);
    if (v10 != *(uint32_u *)v12) {
        v13 = v10;
    } else {
        v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v14 << 4);
        v15 = *(uint32_u *)v9;
        v16 = *(ptr_u *)v7;
        if (v15 != 0) {
            v17 = 0;
            do {
                v18 = v8 + v17;
                if (v18 != NULL) {
                    *(uint128_u *)v18 = *(uint128_u *)(v16 + v17);
                }
                v17 = v17 + 16;
            } while ((uint64_t)v15 << 4 != v17);
        }
        if (v16 == NULL) {
            v13 = v15;
        } else {
            sub_144d9c130(v16);
            v13 = *(uint32_u *)v9;
        }
        *(ptr_u *)v7 = v8;
        *(uint32_u *)v12 = v14;
    }
    *(uint32_u *)v9 = v13 + 1;
    if (v8 == NULL) {
        sub_144d9dab0(&g_14ab565a8); return;
    }
    v19 = v8 + ((uint64_t)(uint32_t)v13 << 4);
    *(ptr_u *)v19 = (void *)sub_14299eaa0;
    *(ptr_u *)(v19 + 8) = (void *)&g_14aad5eb0;
    sub_144d9dab0(&g_14ab565a8); return;
}
