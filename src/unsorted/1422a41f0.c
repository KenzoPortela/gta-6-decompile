#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a41f0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1422a43e0.h"
#include "unsorted/144d9a260.h"

void sub_1422a41f0(struct s_1422a41f0_0 *a1)
{
    uint64_t v1, v4, v7, v8, v17, v18, v21, v23, v24, v25, v26;
    uint16_t v2, v6, v9, v19;
    void *v3, *v5, *v12, *v14, *v20, *v22;
    struct s_1422a41f0_32 *v10, *v11;
    uint32_t v13, v15, v16;

    if (a1->f0x1aa_16 != 0) {
        v1 = a1->f0x1a0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x192_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x188_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            v6 = *(uint16_u *)(v5 + 18);
            if (v6 != 0) {
                sub_1422a43e0(*(uint64_u *)(v5 + 8), v6);
            }
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x17a_16 != 0) {
        v7 = a1->f0x170_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x162_16 != 0) {
        v8 = a1->f0x158_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = a1->f0x14a_16;
    if (v9 != 0) {
        v10 = (struct s_1422a41f0_32 *)a1->f0x140_64;
        v11 = v10;
        do {
            v12 = (void *)v11->f0x10_64;
            v13 = v11->f0xc_32;
            v14 = v12;
            v15 = v13;
            while (v15 != 0) {
                if (*(uint32_u *)v14 != 0) {
                    v16 = v15 - 1;
                    *(uint32_u *)v14 = 0;
                    v11->f0xc_32 = v16;
                    v15 = v16;
                }
                v14 = v14 + 4;
            }
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v11->f0x8_32 = 0;
            v11->f0x10_64 = 0;
            v11 = (void *)v11 + 32;
        } while ((uint64_t)v11 != ((uint32_t)v9 << 5) + (uint64_t)v10);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v17 = a1->f0x100_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v18 = a1->f0xf0_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    v19 = a1->f0xd2_16;
    if (v19 != 0) {
        v20 = (void *)a1->f0xc8_64;
        v21 = 0;
        do {
            v22 = v20 + v21;
            if (*(uint16_u *)(v22 + 34) != 0) {
                v23 = *(uint64_u *)(v22 + 24);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
            if (*(uint16_u *)(v22 + 18) == 0) goto continue_b42;
            v24 = *(uint64_u *)(v22 + 8);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        continue_b42:
            v21 = v21 + 40;
        } while ((uint64_t)((uint32_t)v19 << 3) * 5 != v21);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v25 = a1->f0x20_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (a1->f0x12_16 != 0) {
        v26 = a1->f0x8_64;
        if (v26 != 0) {
            sub_144d9c130(v26); return;
        }
    }
    return;
}
