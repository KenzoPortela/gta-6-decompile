#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f47d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14016d020.h"
#include "unsorted/14026cc00.h"
#include "unsorted/14026cce0.h"
#include "unsorted/1406dea10.h"

int8_t sub_1433f47d0(void *a1, void *a2)
{
    uint32_t v1, v3, v5, v7, v9, v10, v12, v13;
    uint64_t v2, v11, v14;
    struct s_1433f47d0_32 *v4;
    void *v6, *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x48000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6d8;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = (void *)v4->f0x0_64;
    if (((v8 == NULL) | ((~*(uint32_u *)(v6 + ((uint64_t)v5 << 2)) & v7) != 0)) != 0) {
        return 0;
    }
    v9 = v4->f0x8_32;
    v10 = *(uint32_u *)(a2 + 72);
    if (v10 == 0) {
        return 0;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)(a2 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0x48000) break;
        v11 = v11 + 1;
        if (v10 == v11) {
            return 0;
        }
    }
    v13 = v12 & 0x7fff;
    if ((~*(uint32_u *)(v6 + ((uint64_t)v13 << 2)) & v7) == 0) {
        v14 = *(uint64_u *)(v8 + v5 * v9 + 8);
        return v14 == *(uint64_u *)(v8 + v9 * v13 + 8);
    }
    return 0;
}

void sub_1433f4890(void *a1)
{
    int32_t v1, v11;
    void *v2, *v12;
    struct s_1433f4890_32 *v3;
    uint64_t v4, v5, v14, v15;
    uint32_t v6, v7, v8, v10, v16, v17, v18, v20;
    struct s_1433f4890_33 *v9;
    struct s_1433f4890_34 *v13;
    struct s_1433f4890_35 *v19;

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_149df7810;
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = 0;
        do {
            v5 = (uint64_t)v2 + v4 + 4;
            v6 = *(uint32_u *)v5;
            if (v6 != 0x1ffff) {
                v7 = v6 & 0x1ffff;
                v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
                if ((v6 ^ v8) > 0x1ffff) {
                    v9 = NULL;
                } else {
                    v10 = v3->f0x30_32;
                    if ((v8 & v10) != v10) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_1433f4890_33 *)(v7 * v3->f0x8_32 + v3->f0x0_64);
                        if (v9 == a1) goto L_b5;
                    }
                }
            } else {
                v9 = NULL;
            }
            if ((uint8_t)sub_1433f47d0(v9, a1) == 0) goto continue_1433f48fb;
        L_b5:
            v9->f0x70_8 = v9->f0x70_8 & 0xfb;
            *(uint32_u *)v5 = 0x1ffff;
        continue_1433f48fb:
            v4 = v4 + 20;
        } while ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 4)) != v4);
    }
    v11 = *(uint32_u *)&g_149df781c;
    if (v11 < 1) {
        return;
    }
    v12 = *(ptr_u *)&g_149df7820;
    v13 = *(ptr_u *)&g_14ab7f648;
    v14 = 0;
    do {
        v15 = (uint64_t)v12 + v14 + 4;
        v16 = *(uint32_u *)v15;
        if (v16 != 0x1ffff) {
            v17 = v16 & 0x1ffff;
            v18 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v17 << 2));
            if ((v16 ^ v18) > 0x1ffff) {
                v19 = NULL;
            } else {
                v20 = v13->f0x30_32;
                if ((v18 & v20) != v20) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_1433f4890_35 *)(v17 * v13->f0x8_32 + v13->f0x0_64);
                    if (v19 == a1) goto L_b16;
                }
            }
        } else {
            v19 = NULL;
        }
        if ((uint8_t)sub_1433f47d0(v19, a1) == 0) goto continue_b17;
    L_b16:
        v19->f0x70_8 = v19->f0x70_8 & 0xfb;
        *(uint32_u *)v15 = 0x1ffff;
    continue_b17:
        v14 = v14 + 24;
    } while ((uint64_t)(((int64_t)v11 << 3) + ((int64_t)v11 << 4)) != v14);
    return;
}
