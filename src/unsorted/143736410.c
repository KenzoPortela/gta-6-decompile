#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143736410.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1403dc100.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140e5b240.h"
#include "unsorted/140fb21f0.h"
#include "unsorted/1411113e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144efb210.h"

void sub_143736410(struct s_143736410_0 *a1, struct s_143736410_1 *a2)
{
    struct s_143736410_32 *v1;
    uint64_t v2, v6;
    struct s_143736410_33 *v3;
    uint32_t v4, v7, v9, v10;
    void *v5, *v11, *v12;
    struct s_143736410_34 *v8;
    struct s_143736410_35 *v13;
    uint128_t local_58;
    uint8_t local_48[24];

    if ((uint8_t)sub_1403dc100(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_143736410_32 *)sub_144efb210(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_48);
    if ((uint8_t)sub_140fb21f0(v1, local_48) == 0 || (v1->f0x217_8 & 0x20) != 0) {
        return;
    }
    v2 = sub_1408e7d50(v1->f0x184_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143736410_33 *)sub_141111d50(v2);
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v5 + v6);
        if (v7 == 0x1ffff) goto continue_b15;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b15;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b15;
        v12 = v11 + v9 * v8->f0x8_32;
        if (v12 == a2) goto continue_b15;
        v13 = (struct s_143736410_35 *)sub_144ef6110(*(uint32_u *)(v12 + 156));
        if (v13 != NULL && v13->f0x158_32 == 2) {
            sub_140e5b7d0(a1, v12, 0, 0);
        }
    continue_b15:
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}
