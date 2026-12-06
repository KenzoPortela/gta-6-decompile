#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fce7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140151a80.h"
#include "unsorted/14066f120.h"
#include "unsorted/140698100.h"
#include "unsorted/140ca8f70.h"
#include "unsorted/14528fa10.h"

void sub_141fce7e0(void)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13;
    struct s_14528fa10_0 *v2;
    uint64_t v4, v9;
    struct s_141fce7e0_32 *v6;
    void *v10, *v12;

    v1 = *(uint32_u *)&g_147c1efe8;
    if (v1 >= *(uint32_u *)&g_147c1cf9c) {
        return;
    }
    v2 = *(ptr_u *)&g_1499aad30;
    v3 = v1;
    do {
        v4 = *(uint64_u *)&g_147c1cfa0 + ((uint64_t)v3 << 5);
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = v7 * v6->f0x8_32;
                    v10 = (void *)v6->f0x0_64;
                    v11 = v3 + 1;
                    *(uint32_u *)&g_147c1efe8 = v11;
                    if (v10 == NULL) {
                        v3 = v11;
                        continue;
                    }
                    if (*(uint8_t *)(v4 + 24) != 1) {
                        v3 = v11;
                        continue;
                    }
                    v12 = v10 + v9;
                    if (*(uint16_u *)(v12 + 192) != *(uint16_u *)(v12 + 194)) {
                        if ((*(uint8_t *)(v12 + 176) & 1) == 0) {
                            if ((uint8_t)sub_14066f120(v2, v12) != 0) {
                                *(uint8_t *)(v4 + 25) = 1;
                            }
                            if ((uint32_t)sub_14528fa10(v2, __noarg, v6) == 0) break;
                            v3 = v11;
                            continue;
                        }
                    }
                    *(uint32_u *)v4 = 0x1ffff;
                    v3 = v11;
                    continue;
                }
            }
        }
        v13 = v3 + 1;
        *(uint32_u *)&g_147c1efe8 = v13;
        v3 = v13;
    } while (v3 < *(uint32_u *)&g_147c1cf9c);
    return;
}
