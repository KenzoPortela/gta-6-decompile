#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c334a0.h"
#include "unsorted/14056e730.h"
#include "unsorted/14302e3c0.h"
#include "unsorted/14302e470.h"
#include "unsorted/144050590.h"
#include "unsorted/144d9a260.h"

void sub_145c334a0(struct s_145c334a0_0 *a1)
{
    uint16_t v1, v5, v8;
    uint64_t v2, v4, v6, v9, v11, v12, v13, v14, v15;
    struct s_145c334a0_32 *v3;
    struct s_14302e470_0 *v7;
    struct s_145c334a0_33 *v10;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 != NULL) {
                if (v3->f0xa_16 != 0) {
                    v4 = v3->f0x0_64;
                    if (v4 != 0) {
                        sub_144d9c130(v4);
                    }
                }
                sub_144d9c130(v3);
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(a1->f0x20_64 + v6 + 8);
            if (v7 != NULL) {
                sub_14302e470(v7);
                sub_144d9c130(v7);
            }
            v6 = v6 + 16;
            if ((uint32_t)v5 << 4 == v6) break;
        }
    }
    v8 = a1->f0x40_16;
    if (v8 != 0) {
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(a1->f0x38_64 + v9 + 8);
            if (v10 != NULL) {
                if (v10->f0x2a_16 != 0) {
                    v11 = v10->f0x20_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                }
                if (v10->f0xa_16 != 0) {
                    v12 = v10->f0x0_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
                sub_144d9c130(v10);
            }
            v9 = v9 + 16;
            if ((uint32_t)v8 << 4 == v9) break;
        }
    }
    if (a1->f0x42_16 != 0) {
        v13 = a1->f0x38_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x12_16 != 0) {
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15); return;
        }
    }
    return;
}
