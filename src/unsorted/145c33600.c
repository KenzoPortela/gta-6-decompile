#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c33600.h"
#include "unsorted/1412db420.h"
#include "unsorted/1416aa870.h"
#include "unsorted/142cbc530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459e60c0.h"

void sub_145c33600(struct s_145c33600_0 *a1)
{
    uint16_t v1, v5, v8;
    uint64_t v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_145c33600_32 *v3;
    struct s_145c33600_33 *v7;
    struct s_145c33600_34 *v10;

    v1 = a1->f0x40_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x38_64 + v2 + 8);
            if (v3 != NULL) {
                if (v3->f0x12_16 != 0) {
                    v4 = v3->f0x8_64;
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
    v5 = a1->f0xc0_16;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(a1->f0xb8_64 + v6 + 8);
            if (v7 != NULL) {
                sub_1459e60c0(v7->f0x8_64, v7->f0x12_16);
                sub_144d9c130(v7);
            }
            v6 = v6 + 16;
            if ((uint32_t)v5 << 4 == v6) break;
        }
    }
    v8 = a1->f0xf0_16;
    if (v8 != 0) {
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(a1->f0xe8_64 + v9 + 8);
            if (v10 != NULL) {
                sub_142cbc530(v10->f0x8_64, v10->f0x12_16);
                sub_144d9c130(v10);
            }
            v9 = v9 + 16;
            if ((uint32_t)v8 << 4 == v9) break;
        }
    }
    if (a1->f0x102_16 != 0) {
        v11 = a1->f0xf8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0xf2_16 != 0) {
        v12 = a1->f0xe8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0xda_16 != 0) {
        v13 = a1->f0xd0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0xc2_16 != 0) {
        v14 = a1->f0xb8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v15 = a1->f0x98_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v16 = a1->f0x80_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x72_16 != 0) {
        v17 = a1->f0x68_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v18 = a1->f0x50_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x42_16 != 0) {
        v19 = a1->f0x38_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v20 = a1->f0x20_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x12_16 != 0) {
        v21 = a1->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21); return;
        }
    }
    return;
}
