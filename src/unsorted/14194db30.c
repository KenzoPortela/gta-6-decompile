#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194db30.h"
#include "unsorted/1416aa870.h"
#include "unsorted/144d9a260.h"

void sub_14194db30(struct s_14194db30_0 *a1)
{
    uint16_t v1, v6, v11;
    void *v2, *v7, *v12;
    uint64_t v3, v5, v8, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_14194db30_33 *v4;
    struct s_14194db30_34 *v9;
    struct s_14194db30_32 *v14;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                if (v4->f0x12_16 != 0) {
                    v5 = v4->f0x8_64;
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                }
                sub_144d9c130(v4);
            }
            v3 = v3 + 8;
            if ((uint32_t)v1 << 3 == v3) break;
        }
    }
    v6 = a1->f0x18_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x10_64;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v7 + v8);
            if (v9 != NULL) {
                if (v9->f0x12_16 != 0) {
                    v10 = v9->f0x8_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                sub_144d9c130(v9);
            }
            v8 = v8 + 8;
            if ((uint32_t)v6 << 3 == v8) break;
        }
    }
    v11 = a1->f0x28_16;
    if (v11 != 0) {
        v12 = (void *)a1->f0x20_64;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v12 + v13);
            if (v14 == NULL) goto continue_b13;
            if (v14->f0x4a_16 != 0) {
                v15 = v14->f0x40_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
            if (v14->f0x3a_16 != 0) {
                v16 = v14->f0x30_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
            if (v14->f0x2a_16 != 0) {
                v17 = v14->f0x20_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
            sub_144d9c130(v14);
        continue_b13:
            v13 = v13 + 8;
        } while ((uint32_t)v11 << 3 != v13);
    }
    v18 = a1->f0x0_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v19 = a1->f0x10_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v20 = a1->f0x20_64;
    if (v20 == 0) {
        a1->f0x28_32 = 0;
    } else {
        sub_144d9c130(v20);
        a1->f0x20_64 = 0;
        a1->f0x28_32 = 0;
        if (a1->f0x1a_16 != 0) {
            v21 = a1->f0x10_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
    }
    if (a1->f0xa_16 != 0) {
        v22 = a1->f0x0_64;
        if (v22 != 0) {
            sub_144d9c130(v22); return;
        }
    }
    return;
}
