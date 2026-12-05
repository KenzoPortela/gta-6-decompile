#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c4860.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140575510.h"
#include "unsorted/1416ee420.h"
#include "unsorted/14178b990.h"
#include "unsorted/141bf71f0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/145047db0.h"
#include "unsorted/145430cf0.h"

uint64_t class_1465d4230__vf4(uint64_t a1, struct s_1420c4860_1 *a2)
{
    struct s_1420c4860_32 *v1;
    uint64_t v2, v9, v11, v18, v20, v21;
    struct s_1420c4860_33 *v3;
    struct s_1420c4860_38 *v4;
    struct s_1420c4860_35 *v5;
    struct s_1420c4860_34 *v6;
    uint32_t v7, v10, v13, v14;
    void *v8, *v15, *v16;
    struct s_1420c4860_36 *v12;
    struct s_1420c4860_37 *v17;
    uint128_t v19, v22;
    uint8_t local_49;
    uint128_t local_48;

    v1 = (struct s_1420c4860_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1420c4860_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420c4860_38 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = (struct s_1420c4860_35 *)sub_141bf71f0(v4->f0x20_64);
        if (v5 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else {
        v6 = (struct s_1420c4860_34 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v5 = *(ptr_u *)(v8 + v9);
                    if (v5 != NULL) {
                        if ((uint8_t)VCALL(v5, 0)(v5, 0x1da56761)   != 0) goto break_b7;
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
            v6 = (struct s_1420c4860_34 *)v6->f0x28_64;
            if (v6 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
break_b7:
    v10 = v5->f0x48_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
    if (v12 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) != v14) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
    if (*(uint8_t *)(v16 + 48) != 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v17 = (struct s_1420c4860_37 *)sub_145048680(*(uint32_u *)(v16 + 156));
    if (v17 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v18 = sub_140575510(v16);
    if ((uint8_t)v18 != 0) {
        v2 = (v18 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_49 = 0;
    ((void (*)(FD_ANYARGS))sub_1416ee420)(v16, &local_49,   &v19);
    v20 = sub_145430cf0(v16, 3);
    if ((uint8_t)v20 != 0) {
        v21 = v17->f0x8_64;
        local_48 = *(uint128_t *)((void *)v17 + 112);
        v22 = sub_14178b990(v21, &local_48);
        v19 = insert128(v22, as_u32(as_f32((uint32_t)v22) * 57.295776f), 0, 32);
    }
    v2 = (v20 & 0xffffffffffffff00) | ((as_f32((uint32_t)(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 5.0f) | local_49);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
