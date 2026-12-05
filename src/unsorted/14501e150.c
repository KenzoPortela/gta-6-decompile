#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14501e150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140161c00.h"
#include "unsorted/140161c90.h"
#include "unsorted/140161d00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1404b6850.h"
#include "unsorted/142779fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145767a00.h"

void sub_14501e150(struct s_14501e150_0 *a1)
{
    struct s_14501e150_32 *v1;
    uint32_t v2, v10, v11, v12, v13, v14, v15, v21, v25, v31, v40, v44, v47, v51;
    void *v3, *v5, *v6, *v20, *v23, *v24, *v26, *v28, *v29, *v30, *v39, *v42, *v46, *v50, *v54;
    uint64_t v4, v7, v9, v17, v19, v22, v27, v32, v34, v35, v36, v37, v38, v41, v45, v48, v52;
    struct s_14501e150_33 *v8;
    bool v16;
    struct s_14501e150_34 *v18;
    struct s_14501e150_35 *v33;
    struct s_140161c00_0 *v43;
    struct s_14501e150_37 *v49;
    struct s_14501e150_36 *v53;
    struct class_146679e20 *v55;

    v1 = (struct s_14501e150_32 *)a1->f0x898_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1 + 24;
            v4 = (uint64_t)v2 << 6;
            do {
                *(uint32_u *)(v3 - 12) = 0;
                v5 = v3 - 8;
                v6 = *(ptr_u *)v5;
                if (v3 != v6 && v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint32_u *)(v3 - 16) = 6;
                *(uint64_u *)v5 = 0;
                v3 = v3 + 64;
                v4 = v4 - 64;
            } while (v4 != 0);
        }
        sub_144d9c130(v1);
    }
    v7 = a1->f0x8a0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = (struct s_14501e150_33 *)a1->f0x240_64;
    if (v8 != NULL) {
        sub_140161d00(v8);
        v9 = v8->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        sub_144d9c130(v8);
    }
    while (a1->f0x1cc_32 != a1->f0x1d0_32) {
        v10 = a1->f0x1c8_32;
        v11 = v10 - 1;
        do {
            v12 = a1->f0x1cc_32;
            v13 = v12 + 1;
            v14 = *(uint32_u *)(a1->f0x1d8_64 + ((uint64_t)(v12 & v11) << 2));
            if (v14 != v13) continue;
            v15 = a1->f0x1cc_32;
            v16 = v12 == v15;
            a1->f0x1cc_32 = v16 ? v13 : v15;
            if (v12 != v15) continue;
            v17 = (uint32_t)(v16 ? (uint64_t)v12 : (uint64_t)v15) & v11;
            v18 = *(ptr_u *)(a1->f0x1e0_64 + (v17 << 3));
            *(uint32_u *)(a1->f0x1d8_64 + (v17 << 2)) = v12 + v10;
            if (v18 == NULL) break;
            v19 = v18->f0x18_64;
            v18->f0x14_32 = 0;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v18->f0x10_32 = 0;
            v18->f0x18_64 = 0;
            v20 = (void *)v18->f0x8_64;
            v21 = v18->f0x0_32;
            if (v21 != 0) {
                v22 = 0;
                do {
                    v23 = v20 + v22;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 1))) {
                        *(uint8_t *)(v23 + 1) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 2))) {
                        *(uint8_t *)(v23 + 2) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 3))) {
                        *(uint8_t *)(v23 + 3) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 4))) {
                        *(uint8_t *)(v23 + 4) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 5))) {
                        *(uint8_t *)(v23 + 5) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 6))) {
                        *(uint8_t *)(v23 + 6) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 7))) {
                        *(uint8_t *)(v23 + 7) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 8))) {
                        *(uint8_t *)(v23 + 8) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 9))) {
                        *(uint8_t *)(v23 + 9) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 10))) {
                        *(uint8_t *)(v23 + 10) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 11))) {
                        *(uint8_t *)(v23 + 11) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 12))) {
                        *(uint8_t *)(v23 + 12) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 13))) {
                        *(uint8_t *)(v23 + 13) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 14))) {
                        *(uint8_t *)(v23 + 14) = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + 15))) {
                        *(uint8_t *)(v23 + 15) = 128;
                    }
                    v22 = v22 + 400;
                } while ((uint64_t)v21 * 400 != v22);
                v20 = (void *)v18->f0x8_64;
            }
            v18->f0x4_32 = 0;
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
            sub_144d9c130(v18);
            break;
        } while (v13 <= v14);
    }
    v24 = (void *)a1->f0x598_64;
    v25 = a1->f0x594_32;
    if (v25 != 0) {
        v26 = v24 + 88;
        v27 = (uint64_t)v25 * 120;
        do {
            *(uint32_u *)(v26 - 12) = 0;
            v28 = v26 - 8;
            v29 = *(ptr_u *)v28;
            if (v26 != v29 && v29 != NULL) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(v26 - 16) = 3;
            *(uint64_u *)v28 = 0;
            v26 = v26 + 120;
            v27 = v27 - 120;
        } while (v27 != 0);
        v24 = (void *)a1->f0x598_64;
    }
    a1->f0x594_32 = 0;
    if ((uint64_t)a1 + 1440 != (uint64_t)v24 && v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x590_32 = 6;
    a1->f0x598_64 = 0;
    v30 = (void *)a1->f0x558_64;
    v31 = a1->f0x554_32;
    if (v31 != 0) {
        v32 = 0;
        do {
            v33 = *(ptr_u *)(v30 + v32);
            if (v33 != NULL) {
                v33->f0x1608_64 = 123;
                sub_1404b6840(v33);
                sub_144d9c130(v33);
            }
            v32 = v32 + 8;
        } while ((uint64_t)v31 << 3 != v32);
        v30 = (void *)a1->f0x558_64;
    }
    a1->f0x554_32 = 0;
    if (((v30 == NULL) | ((uint64_t)a1 + 1376 == (uint64_t)v30)) == 0) {
        sub_144d9c130(v30);
    }
    a1->f0x550_32 = 6;
    a1->f0x558_64 = 0;
    sub_140161c90((void *)a1 + 704);
    a1->f0x24c_32 = 0;
    v34 = a1->f0x250_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x248_32 = 0;
    a1->f0x250_64 = 0;
    v35 = a1->f0x1d8_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    v36 = a1->f0x1e0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    v37 = a1->f0x180_64;
    a1->f0x17c_32 = 0;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    sub_145767a00((void *)a1 + 360);
    v38 = a1->f0x170_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x170_64 = 0;
    v39 = (void *)a1->f0x160_64;
    v40 = a1->f0x15c_32;
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = *(ptr_u *)(v39 + v41);
            if (v42 != NULL) {
                VCALL(v42, 0)(v42, 1);
            }
            v41 = v41 + 8;
        } while ((uint64_t)v40 << 3 != v41);
        v39 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(v39);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v43 = (struct s_140161c00_0 *)a1->f0x150_64;
    v44 = a1->f0x14c_32;
    if (v44 != 0) {
        v45 = (uint64_t)v44 << 5;
        do {
            sub_140161c00(v43);
            v43 = (void *)v43 + 32;
            v45 = v45 - 32;
        } while (v45 != 0);
        v43 = (struct s_140161c00_0 *)a1->f0x150_64;
    }
    a1->f0x14c_32 = 0;
    if (v43 != NULL) {
        sub_144d9c130(v43);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    v46 = (void *)a1->f0x140_64;
    v47 = a1->f0x13c_32;
    if (v47 != 0) {
        v48 = 0;
        do {
            v49 = *(ptr_u *)(v46 + v48);
            if (v49 != NULL) {
                v49->f0x1608_64 = 123;
                sub_1404b6840(v49);
                sub_144d9c130(v49);
            }
            v48 = v48 + 32;
        } while ((uint64_t)v47 << 5 != v48);
        v46 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v46 != NULL) {
        sub_144d9c130(v46);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    v50 = (void *)a1->f0x100_64;
    v51 = a1->f0xfc_32;
    if (v51 != 0) {
        v52 = 0;
        do {
            v53 = *(ptr_u *)(v50 + v52);
            if (v53 != NULL) {
                v53->f0x1608_64 = 123;
                sub_1404b6840(v53);
                sub_144d9c130(v53);
            }
            v52 = v52 + 8;
        } while ((uint64_t)v51 << 3 != v52);
        v50 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (((v50 == NULL) | ((uint64_t)a1 + 264 == (uint64_t)v50)) == 0) {
        sub_144d9c130(v50);
    }
    a1->f0xf8_32 = 6;
    a1->f0x100_64 = 0;
    a1->f0xcc_32 = 0;
    v54 = (void *)a1->f0xd0_64;
    if ((uint64_t)a1 + 216 != (uint64_t)v54 && v54 != NULL) {
        sub_144d9c130(v54);
    }
    a1->f0xc8_32 = 3;
    a1->f0xd0_64 = 0;
    sub_1403c9020((void *)a1 + 40);
    v55 = (struct class_146679e20 *)a1->f0x20_64;
    if (v55 != NULL) {
        v55->vt->vf0(v55, 1); return;
    }
    return;
}
