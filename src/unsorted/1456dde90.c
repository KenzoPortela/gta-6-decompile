#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456dde90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140a74ce0.h"
#include "unsorted/142374d50.h"
#include "unsorted/14242a320.h"
#include "unsorted/144d9a260.h"

struct s_1456dde90_0 *sub_1456dde90(struct s_1456dde90_0 *a1, struct s_1456dde90_1 *a2)
{
    uint32_t v1, v5, v11;
    struct s_1456dde90_32 *v2, *v3, *v7;
    uint64_t v4, v8, v9, v10;
    void *v6, *v12;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1456dde90_32 *)a1->f0x8_64;
        v3 = v2;
        for (;;) {
            sub_140a74ce0(v3);
            v3->f0xc_32 = 0;
            v4 = v3->f0x10_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 64;
            if ((uint64_t)v3 == ((uint64_t)v1 << 6) + (uint64_t)v2) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (void *)a2->f0x8_64;
    sub_14242a320(a1, v5);
    v7 = (struct s_1456dde90_32 *)a1->f0x8_64;
    v8 = 0;
    do {
        if ((uint64_t)v7 + v8 == 0) goto continue_b14;
        v9 = (uint64_t)v6 + 32 + v8;
        v10 = (uint64_t)v7 + 32 + v8;
        *(uint32_u *)(v10 - 32) = *(uint32_u *)(v9 - 32);
        *(uint128_u *)(v10 - 24) = 0;
        v11 = *(uint32_u *)(v9 - 20);
        if (v11 != 0) {
            v12 = *(ptr_u *)(v9 - 16);
            sub_142374d50((void *)v7 + 8 + v8, v11);
            memcpy(*(uint64_u *)(v10 - 16), v12, (uint64_t)v11 << 2);
            *(uint32_u *)(v10 - 20) = v11;
        }
        *(uint64_u *)(v10 + 16) = *(uint64_u *)(v9 + 16);
        *(uint128_t *)v10 = *(uint128_t *)v9;
    continue_b14:
        v8 = v8 + 64;
    } while ((uint64_t)v5 << 6 != v8);
    a1->f0x4_32 = v5;
    return a1;
}
