#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445533a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006b940.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1417b2710.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/14599db90.h"

void sub_1445533a0(struct s_1445533a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15;
    uint64_t v2, v8, v12;
    struct s_1445533a0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14599dcf0_0 *v14;
    struct s_1445533a0_33 *v16;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_14599dcf0_0 *)sub_144dd9c70(v13, 0x49bf041c);
    } else {
        v14 = (struct s_14599dcf0_0 *)sub_1452cd000(v13, 0x49bf041c);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x4_32;
    if (a1->f0x0_32 != 0) {
        v16 = (struct s_1445533a0_33 *)sub_14599dcf0(v14, v15);
    } else {
        v16 = (struct s_1445533a0_33 *)sub_14599ddf0(v14, v15);
    }
    if (v16 != NULL) {
        v16->f0x1c_32 = a1->f0x0_32;
    }
    return;
}
