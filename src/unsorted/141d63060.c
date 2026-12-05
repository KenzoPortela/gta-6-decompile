#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d63060.h"
#include "unsorted/140a74ce0.h"
#include "unsorted/141858e00.h"
#include "unsorted/142374d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"

void sub_141d63060(struct s_141d63060_0 *a1, uint32_t a2)
{
    struct s_141d63060_32 *v1;
    uint32_t v2, v4, v12;
    struct s_141d63060_33 *v3, *v5;
    uint64_t v6, v9, v11, v14, v15;
    void *v7, *v8, *v10, *v13;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    a1->f0x28_32 = 0;
    a1->f0x0_32 = a2;
    if (a2 + 2 < 3) {
        return;
    }
    v1 = (struct s_141d63060_32 *)sub_144dd3550(sub_144ddb100(0), a2, 268);
    a1->f0x8_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (a1->f0x10_32 < v2) {
        v3 = (struct s_141d63060_33 *)sub_144d9c140(16, (uint64_t)v2 << 6);
        v4 = a1->f0x14_32;
        if (v4 != 0) {
            v5 = (struct s_141d63060_33 *)a1->f0x18_64;
            v6 = (uint64_t)v4 << 6;
            local_78 = (uint64_t)v3;
            local_70 = (uint64_t)&v3->f0x8_32;
            v7 = (void *)v5 + v6;
            v8 = (void *)v5 + 32;
            local_60 = (uint64_t)v7;
            local_80 = (uint64_t)v8;
            v9 = 0;
            do {
                if ((uint64_t)v3 + v9 == 0) goto continue_b13;
                v10 = v8 + v9;
                v11 = (uint64_t)v3 + 32 + v9;
                *(uint32_u *)(v11 - 32) = *(uint32_u *)(v10 - 32);
                *(uint128_u *)(v11 - 24) = 0;
                v12 = *(uint32_u *)(v10 - 20);
                if (v12 != 0) {
                    v13 = *(ptr_u *)(v10 - 16);
                    local_68 = (uint64_t)v13;
                    sub_142374d50((void *)v3 + 8 + v9, v12);
                    memcpy(*(uint64_u *)(v11 - 16), v13, (uint64_t)v12 << 2);
                    *(uint32_u *)(v11 - 20) = v12;
                }
                *(uint64_u *)(v11 + 16) = *(uint64_u *)(v10 + 16);
                *(uint128_t *)v11 = *(uint128_t *)v10;
            continue_b13:
                v9 = v9 + 64;
            } while (v6 != v9);
            do {
                sub_140a74ce0(v5);
                v5->f0xc_32 = 0;
                v14 = v5->f0x10_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v5->f0x8_32 = 0;
                v5->f0x10_64 = 0;
                v5 = (void *)v5 + 64;
            } while (v5 != v7);
        }
        v15 = a1->f0x18_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x18_64 = (uint64_t)v3;
        a1->f0x10_32 = v2;
        v1 = (struct s_141d63060_32 *)a1->f0x8_64;
    }
    a1->f0x20_32 = v1->f0x18_32;
    a1->f0x24_32 = v1->f0x10_32;
    return;
}
