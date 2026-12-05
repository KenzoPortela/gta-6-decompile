#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca17d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14005b720.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140300830.h"
#include "unsorted/14034fa30.h"
#include "unsorted/140d45d80.h"
#include "unsorted/142aa4720.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1452cbb00.h"

void sub_144ca17d0(struct s_144ca17d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v16;
    uint64_t v2, v12, v17, v18, v21;
    struct s_144ca17d0_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144ca17d0_33 *v14;
    struct s_144ca17d0_36 *v15;
    struct s_142aa9590_0 *v19;
    struct s_14034fa30_0 *v20;
    uint8_t local_28[4];
    uint8_t local_24[4];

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
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144ca17d0_33 *)sub_144dd9c70(v13, 0xe41402ca);
    } else {
        v14 = (struct s_144ca17d0_33 *)sub_1452cd000(v13, 0xe41402ca);
    }
    if (v14 == NULL) {
        return;
    }
    if (*(uint64_u *)(VCALL(&v14->f0x68_64, 9)((void *)v14 + 104)   + 32) == 0) {
        if (*(uint32_u *)(a1->f0x0_64 + 20) == 0) {
            v15 = (struct s_144ca17d0_36 *)a1->f0x0_64;
            v16 = v15->f0x20_32;
            v15->f0x20_32 = (v15->f0xc_32 != 0 ? v16 : v16 | 4) | 2;
            return;
        }
        v17 = 0;
        v18 = 0;
        for (;;) {
            v19 = (struct s_142aa9590_0 *)VCALL(&v14->f0x68_64, 9)((void *)v14 + 104);
            if ((uint8_t)sub_140d45d80(v19, *(uint64_u *)(a1->f0x0_64 + 24) + v17, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) break;
            v18 = v18 + 1;
            if (v18 >= *(uint32_u *)(a1->f0x0_64 + 20)) {
                v15 = (struct s_144ca17d0_36 *)a1->f0x0_64;
                v16 = v15->f0x20_32;
                v15->f0x20_32 = (v15->f0xc_32 != 0 ? v16 : v16 | 4) | 2;
                return;
            }
            v17 = v17 + 4;
        }
        v20 = *(ptr_u *)(VCALL(&v14->f0x68_64, 9)((void *)v14 + 104)   + 32);
        v21 = (uint64_t)local_24;
    } else {
        v20 = *(ptr_u *)(VCALL(&v14->f0x68_64, 9)((void *)v14 + 104)   + 32);
        v21 = (uint64_t)local_28;
    }
    sub_14034fa30(v20, v21);
    *(uint32_u *)(a1->f0x0_64 + 12) = *(uint32_u *)v21;
    v15 = (struct s_144ca17d0_36 *)a1->f0x0_64;
    v16 = v15->f0x20_32;
    v15->f0x20_32 = (v15->f0xc_32 != 0 ? v16 : v16 | 4) | 2;
    return;
}
