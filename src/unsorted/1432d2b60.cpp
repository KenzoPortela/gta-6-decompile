#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d2b60.h"
#include "unsorted/140047d40.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140077e40.h"
#include "unsorted/140198500.h"
#include "unsorted/14038b000.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/142010480.h"

void class_1463e3020::vf6()
{
    struct s_1432d2b60_32 *v1;
    uint32_t v2, v3, v7, v13, v14, v15, v18, v21, v27, v28, v30, v36, v37;
    void *v4, *v5, *v10, *v19, *v24, *v31, *v32, *v35;
    uint64_t v6, v11, v12, v17, v20, v25, v26, v29, v33, v34;
    struct s_1432d2b60_33 *v8;
    int32_t v9, v23;
    struct s_1432d2b60_35 *v16;
    struct s_1432d2b60_36 *v22;
    uint64_t local_20;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f20));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_1432d2b60_33 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v9;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v13 << 2));
            v8 = ((struct s_1432d2b60_33 *)(((char *)(v5)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
            if (v15 == v2) break;
            if (v15 > v2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return;
            }
        }
    }
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x19_8 != 1) {
        return;
    }
    sub_140198500(*(uint64_u *)(v8->f0x10_64 + 24), &local_20);
    v16 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v16 != NULL) {
        v17 = local_20;
        if (v17 != 0) {
            if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
                v18 = v16->f0x14_32;
                if (v18 == 0) goto L_b40;
                v19 = (void *)v16->f0x18_64;
                v20 = 0;
                for (;;) {
                    v21 = *(uint32_u *)(((char *)(v19)) + v20);
                    v22 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v21));
                    if (*(uint64_u *)((v21 != 0 ? (uint64_t)v22 : (uint64_t)v21) + 32) == v17) break;
                    v20 = v20 + 4;
                    if ((uint64_t)v18 << 2 == v20) goto L_b40;
                }
            } else {
                v23 = v16->f0x14_32 - 1;
                if (v23 < 0) goto L_b40;
                v24 = (void *)v16->f0x18_64;
                v25 = 0;
                v26 = (uint32_t)v23;
                for (;;) {
                    v27 = (uint32_t)(v25 + v26) >> 1;
                    v28 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 2));
                    v22 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v28));
                    v29 = *(uint64_u *)((v28 != 0 ? (uint64_t)v22 : (uint64_t)v28) + 32);
                    if (v29 == v17) break;
                    if (v29 > v17) {
                        v26 = v27 - 1;
                    } else {
                        v25 = v27 + 1;
                    }
                    if ((int32_t)v25 > (int32_t)v26) goto L_b40;
                }
            }
            if (v22 != NULL && v22->f0x19_8 == 1) {
                sub_1432d2da0(((struct s_140047d40_32 *)(v22)), v8);
                v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f20));
            }
        }
    }
L_b40:
    if (v1 == NULL) {
        VCALL(v8, 0)(v8, 1); return;
    }
    v30 = v1->f0x14_32;
    if (v30 == 0) {
        VCALL(v8, 0)(v8, 1); return;
    }
    v31 = (void *)v1->f0x18_64;
    v32 = *(ptr_u *)&g_14ab83ec0;
    v33 = (uint64_t)v30 << 2;
    v34 = 0;
    for (;;) {
        v35 = ((char *)(v31)) + v34;
        v36 = *(uint32_u *)v35;
        if ((v36 == 0 ? (uint64_t)v36 : (uint64_t)v32 + v36) == (uint64_t)v8) break;
        v34 = v34 + 4;
        if (v33 == v34) {
            VCALL(v8, 0)(v8, 1); return;
        }
    }
    if (v33 - 4 == v34) {
        v37 = v30;
    } else {
        memmove(v35, ((char *)(v35)) + 4, v33 - v34 - 4);
        v37 = v1->f0x14_32;
    }
    v1->f0x14_32 = v37 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    VCALL(v8, 0)(v8, 1); return;
}

struct class_14659e650 *class_1463e3020__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146af5638));
}

void sub_1432d2da0(struct s_1432d2da0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((char *)(v4)) + 8;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v5)));
    a1->f0x44_32 = a1->f0x44_32 - 1;
    return;
}
