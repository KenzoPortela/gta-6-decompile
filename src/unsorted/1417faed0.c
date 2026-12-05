#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417faed0.h"
#include "unsorted/140007980.h"
#include "unsorted/140014250.h"
#include "unsorted/140037af0.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400604a0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/144dee8c0.h"
#include "unsorted/1455311b0.h"

void *sub_1417faed0(struct s_1417faed0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2, v11, v12, v13;
    struct s_1417faed0_33 *v3;
    void *v6, *v10;
    struct s_1417faed0_32 *v7;

    v1 = a2;
    if ((a3 & 1) == 0) {
        v2 = *(uint32_u *)(a1->f0x220_64 + (v1 << 3));
        if ((~v2 & 0x3fffff) != 0) {
            v3 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v2);
            if (v3 != NULL) {
                return *(ptr_u *)v3->f0x30_64;
            }
        }
    } else {
        v4 = *(uint64_u *)(a1->f0x240_64 + (v1 << 3));
        v5 = (uint64_t)*(uint32_u *)sub_140037af0(a1->f0x298_32) & 0x3ffff;
        if (v5 == 0) {
            return NULL;
        }
        v6 = *(ptr_u *)&g_1498cc2d8;
        v7 = v6 + ((uint32_t)(v5 * 3) << 4) - 48;
        for (;;) {
            if (v7->f0x0_64 <= v4) {
                v8 = v7->f0x25_8;
                if (*(uint64_u *)((void *)v7 + (v8 << 3)) >= v4) {
                    v9 = 0;
                    while (*(uint64_u *)((void *)v7 + (v9 << 3)) != v4) {
                        v9 = v9 + 1;
                        if (v8 + 1 == v9) {
                            return NULL;
                        }
                    }
                    v10 = (void *)v7 + (v9 << 1) + 38;
                    if ((uint8_t)sub_1455311b0(v10) != 0) break;
                    return sub_144dee8c0(v10);
                }
                v11 = (v7->f0x24_32 & 0xc) << 14;
                v12 = v7->f0x22_16;
            } else {
                v11 = ((uint32_t)v7->f0x24_8 & 3) << 16;
                v12 = v7->f0x20_16;
            }
            v13 = v11 | v12;
            if (v13 == 0) {
                return NULL;
            }
            v7 = v6 - 48 + (uint64_t)v13 * 48;
        }
    }
    return NULL;
}
