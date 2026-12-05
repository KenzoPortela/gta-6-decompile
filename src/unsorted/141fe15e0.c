#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe15e0.h"
#include "unsorted/1402895e0.h"
#include "unsorted/141375c80.h"
#include "unsorted/141984f30.h"
#include "unsorted/142e497c0.h"
#include "unsorted/145479a00.h"

void sub_141fe15e0(struct s_141fe15e0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v12, v14, v16, v17, v21, v22, v23, v24, v25;
    struct s_141fe15e0_32 *v2;
    int32_t v3, v13;
    struct s_141984f30_0 *v6, *v26;
    uint64_t v7, v9, v15, v18, v20, v27, v28, v30, v31, v33;
    void *v11;
    struct s_14137eab0_0 *v19;
    struct s_141984f30_0 *v29;
    struct s_141984f30_0 *v32;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141fe15e0_32 *)a1->f0x107e8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x15f0_32;
    if (v3 < 1) {
        return;
    }
    v4 = a1->f0x18_32;
    v5 = a1->f0x10_32;
    v6 = (void *)a1 + 32;
    v7 = v1 + (uint64_t)v4;
    v8 = v7 - 1;
    v9 = v8 - (v8 >= v5 ? v5 : 0);
    if (*(uint8_t *)((void *)a1 + v9 * 3376 + 256) == 0) {
        if (v1 == 1) {
            return;
        }
        v10 = v7 - 2;
        v9 = v10 - (v10 >= v5 ? v5 : 0);
        if (*(uint8_t *)((void *)v6 + v9 * 3376 + 224) != 1) {
            return;
        }
    }
    v11 = (void *)v6 + v9 * 3376;
    if (*(uint16_u *)(v11 + 190) == 0xffff) {
        return;
    }
    if ((uint32_t)sub_145479a00(v2, *(uint32_u *)(v11 + 188), 0, 0) == (uint32_t)(v3 - 1)) {
        return;
    }
    v12 = v1 - 1;
    v13 = v1 - 2;
    if (v13 >= 0) {
        v14 = v13 + v4;
        if (*(uint8_t *)((void *)v6 + (uint64_t)(v14 - (v14 < v5 ? 0 : v5)) * 3376 + 226) == 1) {
            v15 = v1;
            while ((int32_t)(v15 - 2) >= 1) {
                v16 = v4 - 3 + v15;
                if (*(uint8_t *)((void *)v6 + (uint64_t)(v16 - (v16 < v5 ? 0 : v5)) * 3376 + 226) == 0) {
                    v12 = (uint32_t)v15 - 2;
                    goto L_b15;
                }
                v15 = (uint32_t)v15 - 1;
            }
            v12 = 0;
            goto L_b16;
        }
    }
L_b15:
    if (v1 < v12) {
        if (v5 >= v12) {
            v17 = v1;
        } else {
            sub_142e4c680((void *)a1 + 16, v12);
            v17 = a1->f0x14_32;
        }
        if (v17 != v12) {
            v18 = (uint64_t)v17 * 3376;
            v19 = (void *)v6 + v18;
            v20 = (uint64_t)v12 * 3376 - v18;
            do {
                sub_14137eab0(v19);
                v19 = (void *)v19 + 3376;
                v20 = v20 - 3376;
            } while (v20 != 0);
        }
        a1->f0x14_32 = v12;
        a1->f0x1c_32 = 0;
        return;
    }
L_b16:
    v21 = v1 - v12;
    if (v1 <= v12) {
        return;
    }
    v22 = a1->f0x1c_32;
    v23 = v5 - v21 + v22;
    v24 = v23 - (v23 >= v5 ? v5 : 0);
    if (v24 >= v22) {
        if (v22 == 0) {
            v25 = v5;
        } else {
            v26 = v6;
            v27 = (uint64_t)v22 * 3376;
            do {
                sub_141984f30(v26);
                v26 = (void *)v26 + 3376;
                v27 = v27 - 3376;
            } while (v27 != 0);
            v25 = a1->f0x10_32;
        }
        if (v24 != v25) {
            v28 = (uint64_t)v24 * 3376;
            v29 = (void *)v6 + v28;
            v30 = (uint64_t)v25 * 3376 - v28;
            for (;;) {
                sub_141984f30(v29);
                if (v30 == 3376) break;
                v29 = (void *)v29 + 3376;
                v30 = v30 - 3376;
            }
        }
    } else {
        v31 = (uint64_t)v24 * 3376;
        v32 = (void *)v6 + v31;
        v33 = (uint64_t)v22 * 3376 - v31;
        do {
            sub_141984f30(v32);
            v32 = (void *)v32 + 3376;
            v33 = v33 - 3376;
        } while (v33 != 0);
    }
    a1->f0x1c_32 = v24;
    a1->f0x14_32 = a1->f0x14_32 - v21;
    return;
}
