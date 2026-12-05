#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc3b60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140117f00.h"
#include "unsorted/1405389d0.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9ede0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1451fb610.h"
#include "unsorted/1453c6320.h"

void sub_141dc3b60(uint64_t a1, struct s_141dc3b60_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v11;
    uint64_t v5, v7, v13, v16;
    void *v6, *v10, *v12, *v14, *v15;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_144d9ede0(&local_44, a2->f0xc_32);
    v1 = local_44;
    if ((~v1 & 0xfffffff) == 0) {
        return;
    }
    sub_144da2470(*(uint32_u *)&g_14abcc4c0, *(uint32_u *)&g_14abcc4c4, &local_48, v1);
    v2 = local_48;
    v3 = v2 & 0x3fffff;
    if (v3 == 0x3fffff) {
        return;
    }
    sub_140004b40(&g_147451410);
    v4 = *(uint32_u *)&g_14745173c;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_147451740;
        v7 = (uint64_t)v4 << 2;
        do {
            sub_144f16940(v6, &local_4c);
            v8 = local_4c;
            if ((~v8 & 0xfffffff) == 0) {
                v9 = 0x3fffff;
            } else {
                sub_1453c6320(&local_50, v8);
                v9 = local_50;
            }
            if (v3 == (v9 & 0x3fffff)) {
                sub_144d9dab0(&g_147451410);
                return;
            }
            v6 = v6 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        v5 = *(uint32_u *)&g_14745173c;
    }
    if ((uint32_t)v5 != *(uint32_u *)&g_147451738) {
        v10 = *(ptr_u *)&g_147451740;
    } else {
        v11 = ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5;
        if (v11 < 5) {
            v10 = (void *)&g_147451748;
        } else {
            v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v5 = *(uint32_u *)&g_14745173c;
        }
        v12 = *(ptr_u *)&g_147451740;
        if ((uint32_t)v5 != 0) {
            v13 = (uint64_t)(uint32_t)v5 << 2;
            v14 = v10;
            v15 = v12;
            v16 = v13;
            do {
                if (v14 != NULL) {
                    sub_1451fb610(v14, v15);
                }
                v14 = v14 + 4;
                v15 = v15 + 4;
                v16 = v16 - 4;
            } while (v16 != 0);
            do {
                sub_144fefc30(v12);
                v12 = v12 + 4;
                v13 = v13 - 4;
            } while (v13 != 0);
            v12 = *(ptr_u *)&g_147451740;
        }
        if (((v12 == NULL) | ((void *)v12 == &g_147451748)) == 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)&g_147451740 = v10;
        *(uint32_u *)&g_147451738 = v11;
        v5 = *(uint32_u *)&g_14745173c;
    }
    *(uint32_u *)&g_14745173c = v5 + 1;
    if (v10 != NULL) {
        sub_1441c92c0(v10 + ((uint64_t)(uint32_t)v5 << 2), v2);
    }
    sub_144d9dab0(&g_147451410);
    return;
}
