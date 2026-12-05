#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437620f0.h"
#include "unsorted/144d9a260.h"

void sub_1437620f0(uint64_t a1, struct s_1437620f0_1 *a2)
{
    uint16_t v1, v5, v9, v13, v17, v21;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24;
    uint64_t v3, v7, v11, v15, v19, v23;

    v1 = a2->f0x62_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x58_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x52_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x48_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while ((uint32_t)v5 << 4 != v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    v9 = a2->f0x42_16;
    if (v9 != 0) {
        v10 = (void *)a2->f0x38_64;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + v11);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
        } while ((uint32_t)v9 << 4 != v11);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    v13 = a2->f0x32_16;
    if (v13 != 0) {
        v14 = (void *)a2->f0x28_64;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + v15);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
        } while ((uint32_t)v13 << 4 != v15);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    v17 = a2->f0x22_16;
    if (v17 != 0) {
        v18 = (void *)a2->f0x18_64;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + v19);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v19 = v19 + 16;
        } while ((uint32_t)v17 << 4 != v19);
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    v21 = a2->f0x12_16;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)a2->f0x8_64;
    v23 = 0;
    do {
        v24 = *(ptr_u *)(v22 + v23);
        if (v24 != NULL) {
            VCALL(v24, 0)(v24, 1);
        }
        v23 = v23 + 16;
    } while ((uint32_t)v21 << 4 != v23);
    if (v22 != NULL) {
        sub_144d9c130(v22); return;
    }
    return;
}
