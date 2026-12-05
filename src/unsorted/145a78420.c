#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a78420.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141182b20.h"
#include "unsorted/1412cc310.h"
#include "unsorted/1415dd550.h"
#include "unsorted/143a09220.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14591d220.h"

void *sub_145a78420(void *a1)
{
    void *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    local_40 = (uint64_t)a1;
    local_48 = 0;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = &local_48;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_143a0bbd0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_145a78490(local_28);
        v1 = (void *)local_48;
    }
    return v1;
}

void sub_145a78490(struct s_145a78490_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11;

    v1 = *(ptr_u *)&g_14ab83f00;
    for (;;) {
        v2 = *(uint32_u *)&g_14ab83f28;
        if (v2 == -1) break;
        v3 = *(uint32_u *)&g_14ab83f2c;
        if (v3 == -1) {
            v4 = 0xffffffff;
            v5 = 0xffffffff;
        } else {
            v4 = v3;
            v5 = *(uint32_u *)(v1 + (uint64_t)v3 * 304);
        }
        v6 = (v4 << 32) | v2;
        v7 = *(uint64_u *)&g_14ab83f28;
        *(uint64_u *)&g_14ab83f28 = v6 == v7 ? (v5 << 32) | v4 : v7;
        if (v6 == v7) {
            if (v1 == NULL) {
                v8 = NULL;
            } else {
                v8 = v1 + (uint64_t)v2 * 304;
                memset(v8, 0, 304);
                *(ptr_u *)v8 = (void *)&g_146521430;
                *(uint32_u *)(v8 + 144) = 0x1ffff;
                *(uint64_u *)(v8 + 156) = 0x1ffffffffffff;
                sub_1450e1440(v8 + 248, 0);
                *(uint64_u *)(v8 + 264) = 0xfffcffff00000000;
                *(uint8_t *)(v8 + 280) = 255;
                *(uint16_u *)(v8 + 282) = 0;
                *(uint32_u *)(v8 + 284) = 0;
                *(uint32_u *)(v8 + 292) = 0;
                *(ptr_u *)v8 = (void *)&g_146521440;
            }
            v9 = a1->f0x8_64;
            if (v9 != 0) {
                v10 = a1->f0x0_64;
                if (v10 == 0) {
                    ((fn_t)v9)(v8);
                } else {
                    ((fn_t)v9)(v10, v8);
                }
            }
            v11 = *(uint64_u *)&g_14ab83f08 + ((uint64_t)(v2 >> 5) << 2);
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
            return;
        }
    }
    return;
}
