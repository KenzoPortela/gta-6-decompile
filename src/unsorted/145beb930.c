#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145beb930.h"
#include "unsorted/1412db420.h"
#include "unsorted/142cbc530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

void sub_145beb930(struct s_145beb930_0 *a1)
{
    uint16_t v1, v4, v7, v10, v13, v16;
    uint64_t v2, v5, v8, v11, v14, v17, v19, v20, v21, v22, v23, v24;
    void *v3, *v6, *v9;
    struct s_145beb930_32 *v12;
    struct s_145beb930_33 *v15;
    struct s_145beb930_34 *v18;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v4 = a1->f0x28_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(a1->f0x20_64 + v5 + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 16;
            if ((uint32_t)v4 << 4 == v5) break;
        }
    }
    v7 = a1->f0x40_16;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(a1->f0x38_64 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 16;
            if ((uint32_t)v7 << 4 == v8) break;
        }
    }
    v10 = a1->f0x58_16;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(a1->f0x50_64 + v11 + 8);
            if (v12 != NULL) {
                sub_142cbc530(v12->f0x8_64, v12->f0x12_16);
                sub_144d9c130(v12);
            }
            v11 = v11 + 16;
            if ((uint32_t)v10 << 4 == v11) break;
        }
    }
    v13 = a1->f0x70_16;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(a1->f0x68_64 + v14 + 8);
            if (v15 != NULL) {
                sub_142cbc530(v15->f0x8_64, v15->f0x12_16);
                sub_144d9c130(v15);
            }
            v14 = v14 + 16;
            if ((uint32_t)v13 << 4 == v14) break;
        }
    }
    v16 = a1->f0x88_16;
    if (v16 != 0) {
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(a1->f0x80_64 + v17 + 8);
            if (v18 != NULL) {
                sub_1459e60c0(v18->f0x8_64, v18->f0x12_16);
                sub_144d9c130(v18);
            }
            v17 = v17 + 16;
            if ((uint32_t)v16 << 4 == v17) break;
        }
    }
    if (a1->f0x8a_16 != 0) {
        v19 = a1->f0x80_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x72_16 != 0) {
        v20 = a1->f0x68_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x42_16 != 0) {
        v22 = a1->f0x38_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v23 = a1->f0x20_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x12_16 != 0) {
        v24 = a1->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24); return;
        }
    }
    return;
}
