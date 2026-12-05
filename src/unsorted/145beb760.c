#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145beb760.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140164010.h"
#include "unsorted/1412db420.h"
#include "unsorted/142cbc530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

void sub_145beb760(struct s_145beb760_0 *a1)
{
    uint16_t v1, v4, v7, v9, v11, v13;
    uint64_t v2, v5, v8, v12, v15, v16, v17, v18, v19, v20;
    struct s_145beb760_32 *v3;
    struct s_145beb760_33 *v6;
    struct s_145beb760_34 *v10;
    struct s_145beb760_35 *v14;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x20_64 + v2 + 8);
            if (v3 != NULL) {
                sub_1459e60c0(v3->f0x8_64, v3->f0x12_16);
                sub_144d9c130(v3);
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v4 = a1->f0x40_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(a1->f0x38_64 + v5 + 8);
            if (v6 != NULL) {
                sub_142cbc530(v6->f0x8_64, v6->f0x12_16);
                sub_144d9c130(v6);
            }
            v5 = v5 + 16;
            if ((uint32_t)v4 << 4 == v5) break;
        }
    }
    v7 = a1->f0x50_16;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        for (;;) {
            v10 = *(ptr_u *)(a1->f0x48_64 + (v8 << 3));
            if (v10 != NULL) {
                sub_140164010(v10->f0x8_64);
                sub_144d9c130(v10);
                v9 = a1->f0x50_16;
            }
            v8 = v8 + 1;
            if (v8 >= v9) break;
        }
    }
    v11 = a1->f0x78_16;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        for (;;) {
            v14 = *(ptr_u *)(a1->f0x70_64 + (v12 << 3));
            if (v14 != NULL) {
                sub_140164010(v14->f0x8_64);
                sub_144d9c130(v14);
                v13 = a1->f0x78_16;
            }
            v12 = v12 + 1;
            if (v12 >= v13) break;
        }
    }
    if (a1->f0x7a_16 != 0) {
        v15 = a1->f0x70_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v16 = a1->f0x60_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x52_16 != 0) {
        v17 = a1->f0x48_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x42_16 != 0) {
        v18 = a1->f0x38_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v19 = a1->f0x20_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x12_16 != 0) {
        v20 = a1->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20); return;
        }
    }
    return;
}
