#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d4330.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1407926a0.h"
#include "unsorted/141773ce0.h"
#include "unsorted/142fd9770.h"
#include "unsorted/1440d1930.h"

int8_t sub_1440d4330(struct s_1440d4330_0 *a1)
{
    uint32_t v1, v7, v8, v9, v11, v15, v16, v21, v22, v24, v25, v32, v33;
    int32_t v2, v5;
    void *v3, *v26, *v34, *v35;
    int64_t v4, v27, v28;
    struct s_1440d4330_32 *v6;
    uint64_t v10, v12, v13, v18, v20;
    struct s_1440d4330_33 *v14;
    bool v17;
    struct s_1440d4330_34 *v19;
    struct s_1440d4330_36 *v23;
    struct s_1440d4330_35 *v29;
    struct s_141773ce0_0 *v30;
    struct s_141773ce0_1 *v31;

    v1 = a1->f0x1b74_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return v1 != 0;
    }
    v3 = (void *)a1 + 7032;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = a1->f0x94c_32;
        if (v5 >= 1) {
            v6 = v3 + v4 * 144;
            v7 = *(uint32_u *)((void *)v6 + 64);
            v8 = v7 >> 22;
            v9 = v7 & 0x1ffff;
            v10 = 0;
            do {
                v11 = *(uint32_u *)((void *)a1 + v10 + 2448);
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                    if (v14 == NULL) {
                        v13 = 0;
                    } else {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                        v16 = v14->f0x30_32;
                        v13 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v16) ^ v16)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
                    }
                }
                v17 = v9 == 0x1ffff;
                if (!v17) {
                    v18 = ((uint64_t)((v7 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
                    v19 = *(ptr_u *)v18;
                    if (v19 == NULL) {
                        v20 = 0;
                    } else {
                        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v9 << 2));
                        v22 = v19->f0x30_32;
                        v20 = ((((v21 >> 17) & 0x3ff) ^ v8) | ((v21 & v22) ^ v22)) != 0 ? 0 : v19->f0x8_32 * v9 + v19->f0x0_64;
                    }
                    if (v13 != v20) goto continue_1440d4481;
                    if (v17) goto continue_b26;
                    v23 = *(ptr_u *)v18;
                    if (v23 == NULL) goto continue_b26;
                    v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v9 << 2));
                    if (((v24 >> 17) & 0x3ff) != v8 || (v25 = v23->f0x30_32, (v24 & v25) != v25)) goto continue_b26;
                    v26 = (void *)v23->f0x0_64;
                    if (v26 == NULL) goto continue_b26;
                    sub_1440d2940(a1, v26 + v23->f0x8_32 * v9, v6->f0x58_32, v6->f0x70_32);
                    v27 = a1->f0x1b74_32 - 1;
                    if (v4 == v27) {
                        v28 = v4;
                        goto L_b25;
                    }
                    v29 = v3 + v27 * 144;
                    v30 = (void *)v6 + 48;
                    v31 = (void *)v29 + 48;
                    goto L_b20;
                }
                if (v13 == 0) goto continue_b26;
            continue_1440d4481:
                v10 = v10 + 144;
            } while ((uint64_t)(((int64_t)v5 << 4) + ((int64_t)v5 << 7)) != v10);
        }
        v27 = a1->f0x1b74_32 - 1;
        if (v4 == v27) {
            v28 = v4;
        } else {
            v29 = v3 + v27 * 144;
            v6 = v3 + v4 * 144;
            v30 = (void *)v6 + 48;
            v31 = (void *)v29 + 48;
        L_b20:
            sub_141773ce0(v30, v31);
            v32 = v29->f0x58_32;
            if (v6->f0x58_32 != v32) {
                v6->f0x58_32 = v32;
            }
            v33 = v29->f0x70_32;
            if (v33 != v6->f0x70_32) {
                v6->f0x70_32 = v33;
            }
            v34 = v3 + v4 * 144;
            *(uint64_u *)(v34 + 120) = v29->f0x78_64;
            sub_140792c10(v34 + 128, v29->f0x80_64);
            *(uint8_t *)(v34 + 140) = v29->f0x8c_8;
            *(uint32_u *)(v34 + 136) = v29->f0x88_32;
            v27 = a1->f0x1b74_32 - 1;
            v28 = v27;
        }
    L_b25:
        a1->f0x1b74_32 = v27;
        v35 = v3 + v28 * 144;
        VCALL(v35, 0)(v35, 0);
    continue_b26:
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return a1->f0x1b74_32 != 0;
}
