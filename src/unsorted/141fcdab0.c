#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fcdab0.h"
#include "unsorted/140698100.h"
#include "unsorted/140ca8f70.h"
#include "unsorted/144d9a260.h"

void *sub_141fcdab0(void)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v7, *v10;
    uint64_t v6, v8, v9;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 == *(uint32_u *)&g_147c1cf98) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 129) {
            v3 = v1;
            v4 = (void *)&g_147c1cfa8;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 5);
            v3 = *(uint32_u *)&g_147c1cf9c;
        }
        v5 = *(ptr_u *)&g_147c1cfa0;
        if (v3 != 0) {
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (v7 != NULL) {
                    v8 = (uint64_t)v5 + 4 + v6;
                    *(uint32_u *)v7 = *(uint32_u *)(v8 - 4);
                    *(uint128_u *)(v7 + 4) = *(uint128_u *)v8;
                    *(uint64_u *)(v7 + 18) = *(uint64_u *)(v8 + 14);
                }
                v6 = v6 + 32;
            } while ((uint64_t)v3 << 5 != v6);
            v5 = *(ptr_u *)&g_147c1cfa0;
        }
        if (((v5 == NULL) | ((void *)v5 == &g_147c1cfa8)) == 0) {
            sub_144d9c130(v5);
        }
        *(ptr_u *)&g_147c1cfa0 = v4;
        *(uint32_u *)&g_147c1cf98 = v2;
        v9 = *(uint32_u *)&g_147c1cf9c;
    } else {
        v9 = v1;
        v4 = *(ptr_u *)&g_147c1cfa0;
    }
    *(uint32_u *)&g_147c1cf9c = v9 + 1;
    v10 = v4 + ((uint64_t)(uint32_t)v9 << 5);
    if (v4 != NULL) {
        *(uint32_u *)v10 = 0x1ffff;
        *(uint32_u *)(v10 + 8) = 0xfffcffff;
        *(uint64_u *)(v10 + 16) = 0;
        *(uint16_u *)(v10 + 24) = 0;
    }
    return v10;
}
