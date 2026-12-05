#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14244f260.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1402956d0.h"
#include "unsorted/140536990.h"
#include "unsorted/140c81290.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"

void sub_14244f260(struct s_14244f260_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15;
    uint64_t v2, v8, v12, v17;
    struct s_14244f260_32 *v3;
    void *v7, *v9, *v10, *v19;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14244f260_33 *v14;
    struct s_14244f260_35 *v16;
    struct s_14244f260_37 *v18;
    struct s_14244f260_38 *v20;

    v1 = a1->f0x4_32;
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
    v11 = a1->f0x8_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_14244f260_33 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_14244f260_33 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 == NULL) {
        return;
    }
    v14->f0x113_8 = a1->f0x0_8;
    v15 = *(uint32_u *)(sub_144da3240(v14->f0x40_64) + 156);
    v16 = (struct s_14244f260_35 *)sub_144fbbe70(v15);
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint64_u *)(v16->f0x40_64 + 24);
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_14244f260_37 *)sub_140c82270(v17);
    if (v18 == NULL) {
        return;
    }
    if (sub_1453df200(v18->f0x30_8) != 0) {
        v19 = (void *)VCALL(v18, 45)(v18, 1);
        if (v19 != NULL) {
            v20 = (struct s_14244f260_38 *)sub_1452cd000(VCALL(v19, 44)(v19), 0xbef83f1b);
            if (v20 != NULL) {
                v20->f0x113_8 = a1->f0x0_8;
            }
        }
    }
    return;
}
