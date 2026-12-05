#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c39690.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/142f482d0.h"
#include "unsorted/145a6f080.h"
#include "unsorted/145c21b10.h"

void *sub_141c39690(struct s_141c39690_0 *a1, uint8_t a2)
{
    struct s_141c39690_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v12;
    uint64_t v3;
    void *v4, *v8;
    struct s_141c39690_33 *v13;
    struct s_141c39690_34 *v14;
    uint128_t local_48;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14a02ceb8;
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) goto L_b16;
                v3 = v6;
            }
        }
        while ((uint32_t)v3 != v2) {
            v7 = a1->f0x30_32;
            v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
            local_48 = *(uint128_t *)((void *)a1 + 32);
            if ((uint8_t)VCALL(v8, 49)(v8, a1->f0x34_32, a1->f0x8_64, &local_48, v7)   != 0) {
                return NULL;
            }
            v9 = v1->f0xc_32;
            v10 = v3 + 1;
            v11 = v9 > v10 ? v9 : v10;
            for (;;) {
                if (v11 - 1 == (uint32_t)v3) {
                    v3 = v11;
                    break;
                }
                v12 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v12;
                    break;
                }
                v3 = v12;
            }
        }
    }
L_b16:
    if (a1->f0x18_64 != 0 && (v13 = *(uint64_u *)&g_14a02ceb8, v13->f0xc_32 != v13->f0x10_32)) {
        v14 = (struct s_141c39690_34 *)sub_145c21b10(a1);
        if (v14 != NULL) {
            VCALL(v14, 28)(v14);
            sub_145a6f080(v14);
            VCALL(v14, 29)(v14);
            sub_142f492b0(v14);
            return (void *)v14;
        }
    }
    return NULL;
}
