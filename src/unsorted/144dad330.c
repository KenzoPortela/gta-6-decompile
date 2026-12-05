#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dad330.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007d80.h"
#include "unsorted/140007de0.h"
#include "unsorted/14006e3d0.h"
#include "unsorted/140cfb250.h"
#include "unsorted/14276b500.h"

void sub_144dad330(struct s_14006e3d0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14;
    bool v7;
    uint64_t v8;
    struct s_140007d80_0 *v11;
    struct s_144dad330_32 *v12;
    uint8_t v15;
    uint64_t local_48;
    uint8_t local_40[8];

    if (*(uint32_u *)&g_14789bb3c == *(uint32_u *)&g_14789bb38) {
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_14789ab1c == *(uint32_u *)&g_14789ab20) break;
        v1 = *(uint32_u *)&g_14789ab18;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_14789ab1c;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14789ab28 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = *(uint32_u *)&g_14789ab1c;
            v7 = v3 == v6;
            *(uint32_u *)&g_14789ab1c = v7 ? v4 : v6;
            if (v3 != v6) continue;
            v8 = (uint64_t)((uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2) << 2;
            v9 = *(uint32_u *)(*(uint64_u *)&g_14789ab30 + v8);
            *(uint32_u *)(*(uint64_u *)&g_14789ab28 + v8) = v3 + v1;
            v10 = v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v11 = NULL;
            } else {
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v12 == NULL) {
                    v11 = NULL;
                } else {
                    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v10 << 2));
                    v14 = ~v13 & v12->f0x30_32;
                    if (((v13 >> 17) & 0x3ff) != v9 >> 22) {
                        v15 = 0;
                    } else {
                        v15 = v14 == 0;
                    }
                    if (v15 == 0) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_140007d80_0 *)(v10 * v12->f0x8_32 + v12->f0x0_64);
                    }
                }
            }
            if ((uint8_t)sub_140007d80(v11) != 0) {
                local_48 = 0;
                sub_140007de0(v11, &local_48, local_40, a1);
                *(uint8_t *)(local_48 + 72) = 1;
            }
            if (*(uint32_u *)&g_14789bb3c != *(uint32_u *)&g_14789bb38) break;
            return;
        } while (v4 <= v5);
    }
    return;
}
