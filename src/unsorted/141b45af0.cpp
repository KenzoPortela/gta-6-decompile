#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b45af0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1405618f0.h"
#include "unsorted/145402560.h"

void class_1465c8c90::vf6()
{
    struct s_141b45af0_32 *v1;
    void *v2, *v5;
    struct s_141b45af0_33 *v3;
    uint32_t v4;
    uint64_t v6;
    struct s_141b45af0_34 *v7;
    struct s_141b45af0_35 *v8;
    struct s_141b45bb0_0 *v9;
    uint128_t local_48;

    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    if (this->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_141b45af0_32 *)this->f0x10_64;
    v2 = ((char *)((void *)this)) + 72;
    if (v1 == NULL) {
        *(uint128_u *)v2 = 0;
        return;
    }
    v3 = (struct s_141b45af0_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_141b45af0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 == NULL) goto continue_b7;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x5c496c1e)   == 0) goto continue_b7;
                v8 = (struct s_141b45af0_35 *)v7->f0x28_64;
                if (v8 == NULL) {
                    *(uint128_u *)v2 = 0;
                    return;
                }
                v9 = (struct s_141b45bb0_0 *)v8->f0x4e8_64;
                if (v9 == NULL) {
                    *(uint128_u *)v2 = 0;
                    return;
                }
                local_48 = *(uint128_u *)v2;
                sub_141b45bb0(v9, &local_48);
                *(uint128_u *)v2 = 0;
                return;
            continue_b7:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        }
        v3 = (struct s_141b45af0_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    *(uint128_u *)v2 = 0;
    return;
}

void sub_141b45bb0(struct s_141b45bb0_0 *a1, void *a2)
{
    uint32_t v1, v7, v8;
    uint128_t v2;
    void *v3, *v4;
    uint64_t v5, v6;

    v1 = a1->f0x154_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x158_64;
    v4 = v3;
    v5 = (uint64_t)v1 << 4;
    while (v2 != *(uint128_u *)v4) {
        if (v5 == 16) {
            return;
        }
        v4 = ((char *)(v4)) + 16;
        v5 = v5 - 16;
    }
    v6 = (uint64_t)v4 - (uint64_t)v3;
    if ((uint32_t)(v6 >> 4) != -1) {
        v7 = v1 - 1;
        if (v7 != (uint32_t)(v6 >> 4)) {
            *(uint128_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)(v6 >> 4) << 4)) = *(uint128_u *)(((char *)(v3)) + ((uint64_t)v7 << 4));
            v8 = a1->f0x154_32 - 1;
        } else {
            v8 = v6 >> 4;
        }
        a1->f0x154_32 = v8;
    }
    return;
}
