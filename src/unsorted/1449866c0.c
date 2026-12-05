#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449866c0.h"
#include "unsorted/144d9a260.h"

void sub_1449866c0(uint64_t a1, struct s_1449866c0_1 *a2)
{
    uint16_t v1, v6, v11, v16, v21;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v22, *v24;
    uint64_t v3, v5, v8, v10, v13, v15, v18, v20, v23, v25;

    v1 = a2->f0x11a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x110_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0x10a_16;
    if (v6 != 0) {
        v7 = (void *)a2->f0x100_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (*(uint16_u *)(v9 + 10) == 0) goto continue_b13;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b13:
            v8 = v8 + 24;
        } while ((uint64_t)v6 * 24 != v8);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    v11 = a2->f0xfa_16;
    if (v11 != 0) {
        v12 = (void *)a2->f0xf0_64;
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (*(uint16_u *)(v14 + 10) == 0) goto continue_b21;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b21:
            v13 = v13 + 24;
        } while ((uint64_t)v11 * 24 != v13);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v16 = a2->f0xea_16;
    if (v16 != 0) {
        v17 = (void *)a2->f0xe0_64;
        v18 = 0;
        do {
            v19 = v17 + v18;
            if (*(uint16_u *)(v19 + 10) == 0) goto continue_b29;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b29:
            v18 = v18 + 24;
        } while ((uint64_t)v16 * 24 != v18);
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
    v21 = a2->f0xda_16;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)a2->f0xd0_64;
    v23 = 0;
    do {
        v24 = v22 + v23;
        if (*(uint16_u *)(v24 + 10) == 0) goto continue_b37;
        v25 = *(uint64_u *)v24;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    continue_b37:
        v23 = v23 + 24;
    } while ((uint64_t)v21 * 24 != v23);
    if (v22 != NULL) {
        sub_144d9c130(v22); return;
    }
    return;
}
