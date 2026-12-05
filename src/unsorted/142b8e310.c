#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b8e310.h"
#include "unsorted/140080c20.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1406d7330.h"
#include "unsorted/1406d7340.h"
#include "unsorted/142b8a1a0.h"

uint64_t sub_142b8e310(struct s_142b8e310_0 *a1, uint32_t a2)
{
    struct s_142b8e310_32 *v1;
    uint16_t v2, v3, v13;
    uint32_t v4, v6, v9, v21, v23, v25, v28, v29;
    struct s_142b8e310_37 *v5;
    struct s_142b8e310_38 *v7;
    uint64_t v8, v11, v15, v17, v18, v19;
    void *v10, *v14, *v16, *v20;
    struct s_142b8e310_34 *v12;
    struct s_142b8e310_35 *v22;
    struct s_142b8e310_36 *v24;
    struct s_142b8e310_33 *v26;
    struct s_142b8e310_39 *v27;
    struct s_142b8e310_40 *v30;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_142b8e310_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = a1->f0x18_16;
        if (v2 == 0) {
            v3 = a1->f0x28_16;
            if (v3 == 0) {
                return 0;
            }
            v4 = 0;
            do {
                v5 = (struct s_142b8e310_37 *)sub_1406d7330(a1->f0x20_64, v4);
                if (v5 == NULL) goto continue_142b8e4a3;
                v6 = v5->f0x50_32;
                if (v6 == 0) goto continue_142b8e4a3;
                v7 = *(ptr_u *)(v5->f0x48_64 + ((uint64_t)(a2 % v6) << 3));
                for (; v7 != NULL; v7 = v7->f0x10_64) {
                    if (v7->f0x0_32 == a2) {
                        v8 = v7->f0x8_64;
                        if (v8 == 0) break;
                        return v8;
                    }
                }
            continue_142b8e4a3:
                v9 = v4 + 1;
                v4 = v9;
            } while (v4 != v3);
        } else {
            v10 = (void *)a1->f0x10_64;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                if (v12 == NULL) goto continue_142b8e3f9;
                v13 = v12->f0x10_16;
                if (v12->f0x0_8 == 0) {
                    if (v13 == 0) goto continue_142b8e3f9;
                    v14 = (void *)v12->f0x8_64;
                    v15 = 0;
                    while (*(uint32_u *)(v14 + v15) != a2) {
                        v15 = v15 + 16;
                        if ((uint32_t)v13 << 4 == v15) goto continue_142b8e3f9;
                    }
                } else {
                    if (v13 == 0) goto continue_142b8e3f9;
                    v16 = (void *)v12->f0x8_64;
                    v17 = v13;
                    v18 = (uint64_t)v16;
                    do {
                        v19 = v17 >> 1;
                        v20 = (void *)(v18 + (v19 << 4));
                        v21 = *(uint32_u *)v20;
                        v17 = v21 >= a2 ? v19 : ~v19 + v17;
                        v18 = v21 < a2 ? (uint64_t)v20 + 16 : v18;
                    } while ((int64_t)v17 > 0);
                    if (v18 == (uint64_t)v16 + ((uint32_t)v13 << 4) || *(uint32_u *)v18 != a2) goto continue_142b8e3f9;
                }
                v22 = (struct s_142b8e310_35 *)sub_1406d7340(v12->f0x18_32);
                if (v22 == NULL) {
                    return 0;
                }
                v23 = v22->f0x50_32;
                if (v23 == 0) {
                    return 0;
                }
                v24 = *(ptr_u *)(v22->f0x48_64 + ((uint64_t)(a2 % v23) << 3));
                if (v24 == NULL) {
                    return 0;
                }
                while (v24->f0x0_32 != a2) {
                    v24 = (struct s_142b8e310_36 *)v24->f0x10_64;
                    if (v24 == NULL) {
                        return 0;
                    }
                }
                return v24->f0x8_64;
            continue_142b8e3f9:
                v11 = v11 + 1;
            } while (v11 != v2);
        }
    } else {
        v25 = v1->f0x28_32;
        if (v25 == 0) {
            return 0;
        }
        v26 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a2 % v25) << 3));
        for (; v26 != NULL; v26 = v26->f0x10_64) {
            if (v26->f0x0_32 != a2) continue;
            v27 = (struct s_142b8e310_39 *)sub_1406d7330(a1->f0x20_64, v26->f0x4_32);
            if (v27 == NULL) break;
            v28 = v27->f0x50_32;
            if (v28 == 0) break;
            v29 = v26->f0x8_32;
            v30 = *(ptr_u *)(v27->f0x48_64 + ((uint64_t)(v29 % v28) << 3));
            for (;;) {
                if (v30 == NULL) {
                    return 0;
                }
                if (v30->f0x0_32 == v29) {
                    v8 = v30->f0x8_64;
                    if (v8 != 0) {
                        return v8;
                    }
                    return 0;
                }
                v30 = (struct s_142b8e310_40 *)v30->f0x10_64;
            }
        }
    }
    return 0;
}
