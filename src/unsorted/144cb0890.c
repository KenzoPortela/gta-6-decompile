#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0890.h"
#include "unsorted/144d9a260.h"

void sub_144cb0890(uint64_t a1, struct s_144cb0890_1 *a2)
{
    uint16_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34,
        *v36, *v38, *v40;
    uint64_t v3, v7, v11, v15, v19, v23, v27, v31, v35, v39;

    v1 = a2->f0x9a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x90_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x8a_16;
    if (v5 != 0) {
        v6 = (void *)a2->f0x80_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            VCALL(v8, 0)(v8, 0);
            v7 = v7 + 32;
        } while ((uint32_t)v5 << 5 != v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    v9 = a2->f0x7a_16;
    if (v9 != 0) {
        v10 = (void *)a2->f0x70_64;
        v11 = 0;
        do {
            v12 = v10 + v11;
            VCALL(v12, 0)(v12, 0);
            v11 = v11 + 24;
        } while ((uint64_t)v9 * 24 != v11);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    v13 = a2->f0x6a_16;
    if (v13 != 0) {
        v14 = (void *)a2->f0x60_64;
        v15 = 0;
        do {
            v16 = v14 + v15;
            VCALL(v16, 0)(v16, 0);
            v15 = v15 + 24;
        } while ((uint64_t)v13 * 24 != v15);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    v17 = a2->f0x5a_16;
    if (v17 != 0) {
        v18 = (void *)a2->f0x50_64;
        v19 = 0;
        do {
            v20 = v18 + v19;
            VCALL(v20, 0)(v20, 0);
            v19 = v19 + 24;
        } while ((uint64_t)v17 * 24 != v19);
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    v21 = a2->f0x4a_16;
    if (v21 != 0) {
        v22 = (void *)a2->f0x40_64;
        v23 = 0;
        do {
            v24 = v22 + v23;
            VCALL(v24, 0)(v24, 0);
            v23 = v23 + 24;
        } while ((uint64_t)v21 * 24 != v23);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    v25 = a2->f0x3a_16;
    if (v25 != 0) {
        v26 = (void *)a2->f0x30_64;
        v27 = 0;
        do {
            v28 = v26 + v27;
            VCALL(v28, 0)(v28, 0);
            v27 = v27 + 24;
        } while ((uint64_t)v25 * 24 != v27);
        if (v26 != NULL) {
            sub_144d9c130(v26);
        }
    }
    v29 = a2->f0x2a_16;
    if (v29 != 0) {
        v30 = (void *)a2->f0x20_64;
        v31 = 0;
        do {
            v32 = v30 + v31;
            VCALL(v32, 0)(v32, 0);
            v31 = v31 + 24;
        } while ((uint64_t)v29 * 24 != v31);
        if (v30 != NULL) {
            sub_144d9c130(v30);
        }
    }
    v33 = a2->f0x1a_16;
    if (v33 != 0) {
        v34 = (void *)a2->f0x10_64;
        v35 = 0;
        do {
            v36 = v34 + v35;
            VCALL(v36, 0)(v36, 0);
            v35 = v35 + 24;
        } while ((uint64_t)v33 * 24 != v35);
        if (v34 != NULL) {
            sub_144d9c130(v34);
        }
    }
    v37 = a2->f0xa_16;
    if (v37 == 0) {
        return;
    }
    v38 = (void *)a2->f0x0_64;
    v39 = 0;
    do {
        v40 = v38 + v39;
        VCALL(v40, 0)(v40, 0);
        v39 = v39 + 32;
    } while ((uint32_t)v37 << 5 != v39);
    if (v38 != NULL) {
        sub_144d9c130(v38); return;
    }
    return;
}
