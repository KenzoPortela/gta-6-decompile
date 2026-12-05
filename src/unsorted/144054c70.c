#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144054c70.h"
#include "unsorted/1436303a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_144054c70(struct s_144054c70_0 *a1)
{
    uint16_t v1, v3, v5, v12, v15, v17, v20, v22, v25;
    uint64_t v2, v7, v9, v10, v11, v13, v14, v16, v18, v19, v23, v24, v26, v27, v28, v29, v30;
    struct s_144054c70_32 *v4;
    void *v6, *v8, *v21;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 4) + 8);
            if (v4 == NULL) goto continue_b18;
            v5 = v4->f0x92_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x88_64;
                v7 = 0;
                do {
                    v8 = v6 + v7;
                    if (*(uint16_u *)(v8 + 10) == 0) goto continue_b8;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                continue_b8:
                    v7 = v7 + 80;
                } while ((uint64_t)((uint32_t)v5 << 4) * 5 != v7);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            if (v4->f0x3a_16 != 0) {
                v10 = v4->f0x30_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            if (v4->f0x12_16 != 0) {
                v11 = v4->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            sub_144d9c130(v4);
            v3 = a1->f0x10_16;
        continue_b18:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v12 = a1->f0x28_16;
    if (v12 != 0) {
        v13 = 8;
        v14 = 0;
        v15 = v12;
        do {
            v16 = *(uint64_u *)(a1->f0x20_64 + v13);
            if (v16 != 0) {
                sub_144d9c130(v16);
                v15 = a1->f0x28_16;
            }
            v14 = v14 + 1;
            v13 = v13 + 16;
        } while (v14 < v15);
    }
    v17 = a1->f0x40_16;
    if (v17 != 0) {
        v18 = 8;
        v19 = 0;
        v20 = v17;
        do {
            v21 = *(ptr_u *)(a1->f0x38_64 + v18);
            if (v21 != NULL) {
                sub_144fb0750(*(uint64_u *)v21);
                sub_144d9c130(v21);
                v20 = a1->f0x40_16;
            }
            v19 = v19 + 1;
            v18 = v18 + 16;
        } while (v19 < v20);
    }
    v22 = a1->f0x58_16;
    if (v22 != 0) {
        v23 = 8;
        v24 = 0;
        v25 = v22;
        do {
            v26 = *(uint64_u *)(a1->f0x50_64 + v23);
            if (v26 != 0) {
                sub_144d9c130(v26);
                v25 = a1->f0x58_16;
            }
            v24 = v24 + 1;
            v23 = v23 + 16;
        } while (v24 < v25);
    }
    if (a1->f0x5a_16 != 0) {
        v27 = a1->f0x50_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (a1->f0x42_16 != 0) {
        v28 = a1->f0x38_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v29 = a1->f0x20_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0x12_16 != 0) {
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30); return;
        }
    }
    return;
}

void sub_144054e70(uint64_t a1, struct s_144054c70_0 *a2)
{
    sub_144054c70(a2); return;
}
