#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144483f50.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a980.h"
#include "unsorted/140090e10.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14074a300.h"
#include "unsorted/144e23700.h"
#include "unsorted/145130990.h"
#include "unsorted/1453b78a0.h"

uint64_t sub_144483f50(struct s_1402a6520_1 *a1, uint64_t a2)
{
    struct s_144483f50_32 *v1;
    struct s_1453b7c60_0 *v2;
    uint64_t v3;
    struct s_144483f50_33 *v4;
    int32_t v5;
    void *v6, *v8, *v13;
    uint32_t v7, v9, v10, v12, v14;
    uint8_t v11;

    v1 = *(ptr_u *)&g_14ab5d000;
    *(uint128_u *)a1 = 0;
    v2 = (struct s_1453b7c60_0 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_1453b7c60(v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v4->f0xc_32;
    if (v5 < 1) {
        return (uint64_t)v4;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = (void *)v4->f0x0_64;
    v9 = v4->f0x8_32;
    v10 = 0;
    do {
        v11 = v8 == NULL;
        v12 = v10 & 0x1ffff;
        if ((((~*(uint32_u *)(v6 + ((uint64_t)v12 << 2)) & v7) != 0) | v11) != 0) {
            v4 = (struct s_144483f50_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v11);
            goto continue_b7;
        }
        v13 = v8 + v12 * v9;
        v4 = (struct s_144483f50_33 *)sub_144e23bb0(*(uint32_u *)(v13 + 156));
        if (v4 == NULL) goto continue_b7;
        v4 = (struct s_144483f50_33 *)sub_145130f70(v4, 0);
        if ((void *)v4 == v2) {
            return sub_1402a6520(v13, a1, 2);
        }
    continue_b7:
        v14 = v10 + 1;
        v10 = v14;
    } while ((uint32_t)v5 != v10);
    return (uint64_t)v4;
}
