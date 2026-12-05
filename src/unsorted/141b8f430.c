#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b8f430.h"
#include "unsorted/140b22650.h"
#include "unsorted/14174afa0.h"
#include "unsorted/144d9a260.h"

void sub_141b8f430(struct s_141b8f430_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v11;
    struct s_141b8f430_32 *v2, *v4, *v5, *v6;
    uint32_t v3;
    int32_t v7;
    void *v9, *v10;

    v1 = a2;
    v2 = (struct s_141b8f430_32 *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_141b8f430_32 *)a1->f0x8_64;
        v5 = v2;
        v6 = v4;
        for (;;) {
            if (v5 != NULL) {
                v5->f0x10_64 = v6->f0x10_64;
                *(uint128_t *)v5 = *(uint128_t *)v6;
                v7 = v6->f0x78_32;
                v5->f0x78_32 = v7;
                if (v7 != 0) {
                    v8 = 0;
                    do {
                        v9 = (void *)v6 + v8;
                        v10 = (void *)v5 + v8;
                        *(uint32_u *)(v10 + 32) = *(uint32_u *)(v9 + 32);
                        *(uint64_u *)(v10 + 24) = *(uint64_u *)(v9 + 24);
                        v8 = v8 + 12;
                    } while ((uint64_t)(((int64_t)v7 << 2) + ((int64_t)v7 << 3)) != v8);
                }
                v5->f0x7c_32 = v6->f0x7c_32;
                *(uint128_t *)((void *)v5 + 128) = *(uint128_t *)((void *)v6 + 128);
            }
            v6 = (void *)v6 + 144;
            if ((uint64_t)v6 == (uint64_t)v3 * 144 + (uint64_t)v4) break;
            v5 = (void *)v5 + 144;
        }
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
