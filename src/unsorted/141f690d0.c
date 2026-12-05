#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f690d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140040120.h"
#include "unsorted/144d9a260.h"

void sub_141f690d0(struct s_141f690d0_0 *a1, struct s_141f690d0_1 *a2, struct s_141f690d0_2 *a3)
{
    uint32_t v1, v4, v7, v8, v10, v13, v17, v20, v27, v29, v31, v33;
    struct s_141f690d0_32 *v2, *v18, *v19;
    uint64_t v3, v5, v11, v12, v15, v24, v25, v26, v28;
    uint16_t v6;
    void *v9, *v14, *v16, *v22, *v23, *v30, *v32, *v34;
    int16_t v21;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141f690d0_32 *)a1->f0x20_64;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint16_u *)((void *)v2 + v3 + 8);
        v3 = v3 + 16;
        v7 = v4 + v6;
        v8 = v5 + (uint64_t)v6 * 3 - 6;
        v4 = v7;
        v5 = v8;
    } while ((uint64_t)v1 << 4 != v3);
    if (a2->f0x0_32 < v8) {
        v9 = (void *)sub_144d9c140(2, (uint64_t)v8 << 1);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            memcpy(v9, a2->f0x8_64, (uint64_t)v10 << 1);
        }
        v11 = a2->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a2->f0x8_64 = (uint64_t)v9;
        a2->f0x0_32 = v8;
    }
    if (a3->f0x0_32 < v7) {
        v12 = sub_144d9c140(4, (uint64_t)v7 << 3);
        v13 = a3->f0x4_32;
        v14 = (void *)a3->f0x8_64;
        if (v13 != 0) {
            v15 = 0;
            do {
                v16 = (void *)(v12 + v15);
                if (v16 != NULL) {
                    *(uint64_u *)v16 = *(uint64_u *)(v14 + v15);
                }
                v15 = v15 + 8;
            } while ((uint64_t)v13 << 3 != v15);
        }
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        a3->f0x8_64 = v12;
        a3->f0x0_32 = v7;
    }
    v17 = a1->f0x1c_32;
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_141f690d0_32 *)a1->f0x20_64;
    v19 = v18;
    do {
        v20 = a3->f0x4_32;
        v21 = v19->f0x8_16;
        if (v21 >= 1) {
            v22 = (void *)a3->f0x8_64;
            if (v22 == NULL) {
                a3->f0x4_32 = v20 + (uint64_t)(uint16_t)(v21 - 1) + 1;
            } else {
                v23 = (void *)v19->f0x0_64;
                v24 = 0;
                v25 = v20;
                do {
                    v26 = *(uint64_u *)(v23 + v24);
                    v27 = v25 + 1;
                    v24 = v24 + 16;
                    a3->f0x4_32 = v27;
                    *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v25 << 3)) = v26;
                    v25 = v27;
                } while ((uint64_t)((int64_t)v21 << 4) != v24);
            }
        }
        if ((int16_t)(v21 - 2) < 1) goto continue_141f69250;
        v28 = v21;
        for (;;) {
            v29 = a2->f0x4_32;
            v30 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v29 + 1;
            *(uint16_u *)(v30 + ((uint64_t)v29 << 1)) = v20 - 3 + v28;
            v31 = a2->f0x4_32;
            v32 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v31 + 1;
            *(uint16_u *)(v32 + ((uint64_t)v31 << 1)) = v20 - 2 + v28;
            v33 = a2->f0x4_32;
            v34 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v33 + 1;
            *(uint16_u *)(v34 + ((uint64_t)v33 << 1)) = v20 + (uint64_t)v21 - 1;
            if ((uint16_t)((uint32_t)v28 - 2) > 1) {
                v28 = (uint32_t)(v28 - 1);
            } else {
                break;
            }
        }
    continue_141f69250:
        v19 = (void *)v19 + 16;
    } while ((uint64_t)v19 != ((uint64_t)v17 << 4) + (uint64_t)v18);
    return;
}
