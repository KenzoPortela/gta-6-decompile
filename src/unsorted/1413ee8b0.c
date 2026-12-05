#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ee8b0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1413eebf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145516af0.h"
#include "unsorted/145f28f30.h"

void sub_1413ee8b0(struct s_1413ee8b0_0 *a1, void *a2, struct s_1413ee8b0_2 *a3)
{
    uint32_t v1, v7, v8, v9, v11, v13;
    uint64_t v2, v3, v4, v6, v10, v12, v14, v15, v24;
    void *v5, *v16, *v17, *v25, *v26, *v33, *v34;
    v256_t v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32;

    v1 = a1->f0x44_32;
    if (((uint8_t)~v1 & 0xfc) == 0) {
        v2 = 0;
        *(uint64_u *)a2 = v2;
        return;
    }
    v3 = a3->f0xf0_64;
    v4 = v3 >> 32;
    if ((uint8_t)(v3 >> 32) != 0) {
        if ((uint8_t)(v3 >> 32) == 1 && v1 != 0) {
            v5 = (void *)a1->f0x48_64;
            v6 = 0;
            for (;;) {
                if (*(uint64_u *)(v5 + v6 + 240) == v3) {
                    v2 = 0;
                    *(uint64_u *)a2 = v2;
                    return;
                }
                v6 = v6 + 288;
                if (((uint64_t)v1 << 5) + ((uint64_t)v1 << 8) == v6) break;
            }
        }
    } else {
        v7 = a1->f0x1b4_32 + 1;
        a1->f0x1b4_32 = v7;
        v4 = 2;
        v3 = v7;
    }
    v8 = a1->f0x40_32;
    v9 = v1 + 1;
    if (v8 >= v9) {
        v10 = v1;
        v11 = v8;
    } else {
        v12 = sub_144d9c140(16, ((uint64_t)v9 << 5) + ((uint64_t)v9 << 8));
        v13 = a1->f0x44_32;
        if (v13 != 0) {
            v14 = a1->f0x48_64 + 224;
            v15 = 0;
            do {
                v16 = (void *)(v12 + v15);
                if (v16 != NULL) {
                    v17 = (void *)(v14 + v15);
                    v18 = *(v256_u *)(v17 - 224);
                    v19 = *(v256_u *)(v17 - 192);
                    *(v256_u *)(v16 + 64) = *(v256_u *)(v17 - 160);
                    *(v256_u *)(v16 + 32) = v19;
                    *(v256_u *)v16 = v18;
                    v20 = *(v256_u *)(v17 - 128);
                    v21 = *(v256_u *)(v17 - 96);
                    v22 = *(v256_u *)(v17 - 64);
                    *(v256_u *)(v16 + 188) = *(v256_u *)(v17 - 36);
                    *(v256_u *)(v16 + 160) = v22;
                    *(v256_u *)(v16 + 128) = v21;
                    *(v256_u *)(v16 + 96) = v20;
                    *(uint32_u *)(v16 + 220) = *(uint32_u *)(v17 - 4);
                    v23 = *(v256_u *)v17;
                    *(v256_u *)(v16 + 245) = *(v256_u *)(v17 + 21);
                    *(v256_u *)(v16 + 224) = v23;
                }
                v15 = v15 + 288;
            } while (((uint64_t)v13 << 5) + ((uint64_t)v13 << 8) != v15);
        }
        v24 = a1->f0x48_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x48_64 = v12;
        a1->f0x40_32 = v9;
        v10 = a1->f0x44_32;
        v11 = v9;
    }
    if ((uint32_t)v10 == v11) {
        sub_145f28f30((void *)a1 + 64, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v10 = a1->f0x44_32;
    }
    v25 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v10 + 1;
    v26 = v25 + (uint64_t)(uint32_t)v10 * 288;
    if (v25 != NULL) {
        v27 = *(v256_u *)a3;
        v28 = *(v256_u *)((void *)a3 + 32);
        *(v256_u *)(v26 + 64) = *(v256_u *)((void *)a3 + 64);
        *(v256_u *)(v26 + 32) = v28;
        *(v256_u *)v26 = v27;
        v29 = *(v256_u *)((void *)a3 + 96);
        v30 = *(v256_u *)((void *)a3 + 128);
        v31 = *(v256_u *)((void *)a3 + 188);
        *(v256_u *)(v26 + 160) = *(v256_u *)((void *)a3 + 160);
        *(v256_u *)(v26 + 96) = v29;
        *(v256_u *)(v26 + 128) = v30;
        *(v256_u *)(v26 + 188) = v31;
        *(uint32_u *)(v26 + 220) = a3->f0xdc_32;
        v32 = *(v256_u *)((void *)a3 + 224);
        *(v256_u *)(v26 + 245) = *(v256_u *)((void *)a3 + 245);
        *(v256_u *)(v26 + 224) = v32;
    }
    v2 = (uint32_t)v3 | (v4 << 32);
    *(uint64_u *)(v26 + 240) = v2;
    VCALL(a1, 9)(a1, v26);
    v33 = v26 + 144;
    if (*(uint8_t *)v33 == 1) {
        v34 = v26 + 128;
        sub_1413eebf0(a1, v26, *(uint64_u *)v34);
        *(uint16_u *)v33 = 0;
        *(uint128_t *)v34 = 0;
    } else {
        sub_1413eebf0(a1, v26, *(uint64_u *)(v26 + 224));
    }
    if ((uint8_t)sub_145516af0(a1, v26) != 0) {
        *(uint64_u *)a2 = v2;
        return;
    }
    a1->f0x44_32 = a1->f0x44_32 - 1;
    v2 = 0;
    *(uint64_u *)a2 = v2;
    return;
}
