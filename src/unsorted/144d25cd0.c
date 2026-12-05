#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d25cd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1412dc7a0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_144d25cd0(void *a1, void *a2)
{
    *(uint8_t *)a2 = 0;
    VCALL(a1, 1)(a1, 2, "The method class_::TextField::isFontCompatible() is not implemented\n"); return;
}

void class_14672bdc0__vf16(uint64_t a1, struct s_144d25cf0_1 *a2, struct s_144d25cf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25cf0_32 *v1;
    struct s_144d25cf0_33 *v2;
    struct s_144d25cf0_34 *v3;
    void *v4, *v5, *v6, *v8, *v9;
    struct s_144d25cf0_35 *v7;
    uint32_t v10, v12, v15;
    struct s_144d25cf0_38 *v11;
    struct s_144d25cf0_40 *v13;
    uint8_t v14;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[24];

    v1 = (struct s_144d25cf0_32 *)a6;
    v2 = (struct s_144d25cf0_33 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    *(uint8_t *)local_28 = 0;
    v3 = (struct s_144d25cf0_34 *)a2->f0x10_64;
    v4 = (void *)v1->f0x10_64;
    if (((v4 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v5 = v4 + 24;
    } else {
        v6 = (void *)v3->f0x218_64;
        v5 = v6 + 152;
        v4 = v6 + 128;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    *(ptr_u *)&local_28[8] = v4;
    v7 = (struct s_144d25cf0_35 *)v1->f0x30_64;
    if (((v7 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v8 = (void *)v7 + 24;
    } else {
        v9 = (void *)v3->f0x218_64;
        v8 = v9 + 152;
        v7 = v9 + 128;
    }
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    *(ptr_u *)&local_28[16] = v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d25cd0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 56), local_28);
        v7 = *(ptr_u *)&local_28[16];
        a2 = (struct s_144d25cf0_1 *)__clobbered_rdx;
    }
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v7, a2);
        a2 = (struct s_144d25cf0_1 *)__clobbered_rdx;
    }
    v11 = *(ptr_u *)&local_28[8];
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v11, a2);
    }
    if (*(uint8_t *)(local_38 + 184) != 0) {
        return;
    }
    v13 = (struct s_144d25cf0_40 *)local_30;
    v14 = *(uint8_t *)local_28;
    v15 = v13->f0x0_32;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(v13);
        } else {
            sub_145282af0(v13);
        }
    }
    v13->f0x0_32 = (v13->f0x0_32 & 0xffffffe0) + 1;
    v13->f0x10_8 = v14;
    return;
}
