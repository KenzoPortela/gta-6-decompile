#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a68c20.h"
#include "unsorted/140007980.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140d29520.h"
#include "unsorted/140e50f00.h"
#include "unsorted/141722930.h"
#include "unsorted/1417ab530.h"
#include "unsorted/142139ee0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145155d60.h"
#include "unsorted/145224170.h"
#include "unsorted/1452b43a0.h"

uint128_t sub_144a68c20(struct s_144a68c20_0 *a1)
{
    uint32_t v1, v3, v5, v8, v11, v17, v18, v19;
    struct s_144a68c20_32 *v2, *v10;
    uint64_t v4, v9, v12, v15, v20, v21, v22;
    void *v6, *v7, *v13, *v14;
    struct s_144a68c20_33 *v16;
    bool v23;
    uint32_t local_44;

    if (a1->f0xb48_16 != 0xffff && a1->f0xb4a_16 != 0xffff) {
        sub_14094fe60((void *)a1 + 2888);
    }
    sub_140e51240((void *)a1 + 2704);
    sub_145155d60((void *)a1 + 2760);
    a1->f0xca4_16 = 0xffff;
    if (a1->f0xc20_64 != 0) {
        sub_1452b6580(&local_44, a1);
        v1 = local_44;
        v2 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                sub_1417ab530(*(uint32_u *)((void *)v2 + v4 + 180), v1);
                v4 = v4 + 224;
            } while ((uint64_t)v3 * 224 != v4);
            v2 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        }
        v5 = v2->f0x554_32;
        if (v5 != 0) {
            v6 = (void *)v2 + 1376;
            v7 = (void *)v2 + 1748;
            do {
                sub_1417ab530(*(uint32_u *)(v6 + 164), v1);
                v8 = *(uint32_u *)(v6 + 196);
                if (v8 == 0) goto continue_b13;
                v9 = 0;
                do {
                    sub_1417ab530(*(uint32_u *)(v7 + v9), v1);
                    v9 = v9 + 224;
                } while ((uint64_t)v8 * 224 != v9);
            continue_b13:
                v6 = v6 + 1600;
                v7 = v7 + 1600;
            } while ((uint64_t)v6 != (uint64_t)v2 + (uint64_t)v5 * 1600 + 1376);
            v2 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        }
        sub_141722930(v2);
        v10 = (struct s_144a68c20_32 *)a1->f0xc20_64;
        if (v10 != NULL) {
            sub_142139ee0((void *)v10 + 1360);
            v11 = v10->f0x4_32;
            if (v11 != 0) {
                v12 = 0;
                for (;;) {
                    v13 = (void *)v10 + v12;
                    *(uint32_u *)(v13 + 124) = 0;
                    v14 = v13 + 128;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v13 + 120) = 0;
                    *(uint64_u *)v14 = 0;
                    sub_145224170(*(uint64_u *)(v13 + 104));
                    v12 = v12 + 224;
                    if ((uint64_t)v11 * 224 == v12) break;
                }
            }
            v10->f0x0_64 = 6;
            v16 = *(ptr_u *)&g_14a04ec08;
            v17 = ((uint64_t)v10 - v16->f0x0_64) / v16->f0x8_32;
            v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
            v20 = v16->f0x20_64;
            v16->f0x10_32 = v16->f0x10_32 - 1;
            v21 = v19 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v16->f0x28_64 + (v21 << 2)) = ((uint32_t)v20 & 0x1ffff) | (v19 & 0xfffe0000);
                v22 = v16->f0x20_64;
                v23 = v20 == v22;
                v16->f0x20_64 = v23 ? ((v20 & 0xffffffff00000000) | v21) + 0x100000000 : v22;
                if (v20 != v22) {
                    v20 = v23 ? v20 : v22;
                } else {
                    break;
                }
            }
            if (v16->f0x18_64 != 0) {
                sub_140189080(v16, v10);
            }
        }
        a1->f0xc20_64 = 0;
    }
    a1->f0xc80_32 = 0;
    *(uint64_u *)((void *)a1 + 3088) = 0x403000003fa00000;
    *(uint64_u *)((void *)a1 + 3096) = 0x3fa000003f800000;
    a1->f0xc88_32 = 0x40300000;
    a1->f0xc6c_64 = 0;
    a1->f0xca0_32 = a1->f0xca0_32 & 0xfffffffe;
    return u128(0x3fa000003f800000, 0x403000003fa00000);
}
