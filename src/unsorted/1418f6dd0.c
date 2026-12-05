#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f6dd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1406602a0.h"
#include "unsorted/144d9a260.h"

struct s_1418f6dd0_0 *sub_1418f6dd0(struct s_1418f6dd0_0 *a1, uint32_t a2, struct s_1418f6dd0_2 *a3, struct s_1418f6dd0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v17, v24, v26, v28, v36;
    void *v9, *v13, *v14, *v16, *v21, *v23, *v31, *v33, *v34, *v37, *v39;
    uint64_t v12, v15, v18, v19, v20, v22, v29, v32, v35, v38, v42, v43;
    struct s_1418f6dd0_32 *v25;
    struct class_146535150 *v27, *v30;
    v256_t v40, v41;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a3 + 16;
    a1->f0x10_64 = (uint64_t)a4;
    v1 = a4->f0x8_32;
    v2 = a3->f0x4_32 * 100 / 75 - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = v7 + 1;
    if (v1 < v8) {
        v9 = (void *)a4->f0x0_64;
        v10 = a4->f0xc_32;
        v11 = v7 < 31 ? 32 : v8;
        v12 = (uint64_t)v11 << 3;
        v13 = (void *)sub_144d9c140(8, v12);
        a4->f0x0_64 = (uint64_t)v13;
        v14 = v13;
        v15 = v12;
        do {
            if (v14 != NULL) {
                *(uint64_u *)v14 = 0;
            }
            v14 = v14 + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
        a4->f0xc_32 = 0;
        a4->f0x8_32 = v11;
        if (v10 != 0 && v1 != 0) {
            v16 = v9;
            v17 = 0;
            do {
                v18 = *(uint64_u *)v16;
                if (v18 == 0) goto continue_b33;
                v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = v13 + ((uint64_t)(((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & (v11 - 1)) << 3);
                v22 = a4->f0x0_64;
                while (*(uint64_u *)v21 != 0) {
                    v23 = v21 + 8;
                    v21 = (void *)((uint64_t)v23 == v22 + v12 ? v22 : (uint64_t)v23);
                }
                v24 = v17 + 1;
                *(uint64_u *)v21 = v18;
                a4->f0xc_32 = v24;
                v17 = v24;
            continue_b33:
                v16 = v16 + 8;
            } while ((uint64_t)v16 != (uint64_t)v9 + ((uint64_t)v1 << 3));
        }
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
    }
    v25 = (struct s_1418f6dd0_32 *)a1->f0x8_64;
    v26 = a2 + v25->f0x4_32;
    if (v25->f0x0_32 >= v26) {
        return a1;
    }
    v27 = (struct class_146535150 *)sub_144d9c140(16, (uint64_t)v26 << 7);
    v28 = v25->f0x4_32;
    local_78 = (uint64_t)v25;
    if (v28 != 0) {
        v29 = (uint64_t)v28 << 7;
        local_7c = v26;
        local_68 = v29;
        v30 = (struct class_146535150 *)v25->f0x8_64;
        v31 = (void *)v30 + v29;
        local_70 = (uint64_t)v31;
        v32 = 0;
        do {
            v33 = (void *)v27 + v32;
            if (v33 == NULL) goto continue_b19;
            *(ptr_u *)v33 = (void *)&g_146535150;
            v34 = v33 + 16;
            *(uint128_u *)v34 = 0;
            v35 = (uint64_t)&v30->f0x14_32 + v32;
            v36 = *(uint32_u *)v35;
            if (v36 != 0) {
                v37 = *(ptr_u *)(v35 + 4);
                v38 = (uint64_t)v36 << 3;
                v39 = (void *)sub_144d9c140(8, v38);
                *(ptr_u *)(v33 + 24) = v39;
                if (v39 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v34 = v36;
                memcpy(v39, v37, v38);
                *(uint32_u *)(v33 + 20) = v36;
            }
            v40 = *(v256_u *)(v35 + 12);
            v41 = *(v256_u *)(v35 + 44);
            *(v256_u *)(v33 + 96) = *(v256_u *)(v35 + 76);
            *(v256_u *)(v33 + 64) = v41;
            *(v256_u *)(v33 + 32) = v40;
            *(ptr_u *)v33 = (void *)&g_146535150;
        continue_b19:
            v32 = v32 + 128;
        } while (v29 != v32);
        do {
            v30->vt = (void *)&g_146535150;
            v30->f0x14_32 = 0;
            v42 = v30->f0x18_64;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            v30->f0x10_32 = 0;
            v30->f0x18_64 = 0;
            v30 = (void *)v30 + 128;
        } while (v30 != v31);
    }
    v43 = v25->f0x8_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    v25->f0x8_64 = (uint64_t)v27;
    v25->f0x0_32 = v26;
    return a1;
}
