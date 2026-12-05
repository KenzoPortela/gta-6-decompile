#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d43e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140077e40.h"
#include "unsorted/140198500.h"
#include "unsorted/14031c540.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/140f229f0.h"

void class_1463e2df0::vf5()
{
    struct s_1432d43e0_32 *v1;
    uint32_t v2, v3, v7, v13, v14, v15, v18, v21, v27, v28;
    void *v4, *v5, *v10, *v19, *v24;
    uint64_t v6, v11, v12, v17, v20, v25, v26, v29;
    struct s_1432d43e0_33 *v8;
    int32_t v9, v23;
    struct s_1432d43e0_35 *v16;
    struct s_1432d43e0_36 *v22;
    uint64_t local_18;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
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
            v8 = ((struct s_1432d43e0_33 *)(((char *)(v5)) + v7));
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
            v8 = ((struct s_1432d43e0_33 *)(((char *)(v5)) + v14));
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
    sub_140198500(*(uint64_u *)(v8->f0x10_64 + 24), &local_18);
    v16 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v16 == NULL) {
        return;
    }
    v17 = local_18;
    if (v17 == 0) {
        return;
    }
    if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
        v18 = v16->f0x14_32;
        if (v18 == 0) {
            return;
        }
        v19 = (void *)v16->f0x18_64;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(((char *)(v19)) + v20);
            v22 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v21));
            if (*(uint64_u *)((v21 != 0 ? (uint64_t)v22 : (uint64_t)v21) + 32) != v17) goto continue_1432d4519;
            if (v22 == NULL || v22->f0x19_8 != 1) {
                return;
            }
            sub_1432d4700(((struct s_14031c590_0 *)(v22)), v2); return;
        continue_1432d4519:
            v20 = v20 + 4;
        } while ((uint64_t)v18 << 2 != v20);
    } else {
        v23 = v16->f0x14_32 - 1;
        if (v23 < 0) {
            return;
        }
        v24 = (void *)v16->f0x18_64;
        v25 = 0;
        v26 = (uint32_t)v23;
        do {
            v27 = (uint32_t)(v25 + v26) >> 1;
            v28 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v27 << 2));
            v22 = ((struct s_1404a22b0_33 *)(((char *)(v5)) + v28));
            v29 = *(uint64_u *)((v28 != 0 ? (uint64_t)v22 : (uint64_t)v28) + 32);
            if (v29 == v17) {
                if (v22 == NULL || v22->f0x19_8 != 1) {
                    return;
                }
                sub_1432d4700(((struct s_14031c590_0 *)(v22)), v2); return;
            }
            if (v29 > v17) {
                v26 = v27 - 1;
            } else {
                v25 = v27 + 1;
            }
        } while ((int32_t)v25 <= (int32_t)v26);
    }
    return;
}

void class_1463e2df0::vf6()
{
    struct s_1432d4590_32 *v1;
    uint32_t v2, v4, v8, v10, v11, v15, v16, v17, v21;
    uint8_t v3;
    void *v5, *v6, *v20;
    uint64_t v7, v13, v14, v18, v19;
    struct s_1432d4590_33 *v9;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922f28));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x20_8;
    if (v3 != 1 || v1->f0x21_8 == 1) {
        v4 = v1->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v5)) + v7);
            v9 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) {
                v10 = v4;
                break;
            }
            v7 = v7 + 4;
            if ((uint64_t)v4 << 2 == v7) {
                return;
            }
        }
    } else {
        v11 = v1->f0x14_32;
        v12 = v11 - 1;
        if (v12 < 0) {
            return;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v12;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140ed14d0_33 *)(((char *)(v6)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) {
                v10 = v11;
                break;
            }
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    if (v10 == 0) {
        VCALL(v9, 0)(v9, 1); return;
    }
    v18 = (uint64_t)v10 << 2;
    v19 = 0;
    for (;;) {
        v20 = ((char *)(v5)) + v19;
        v21 = *(uint32_u *)v20;
        if ((v21 == 0 ? (uint64_t)v21 : (uint64_t)v6 + v21) == (uint64_t)v9) break;
        v19 = v19 + 4;
        if (v18 == v19) {
            VCALL(v9, 0)(v9, 1); return;
        }
    }
    if (v18 - 4 != v19) {
        memmove(v20, ((char *)(v20)) + 4, v18 - v19 - 4);
        v10 = v1->f0x14_32;
    }
    v1->f0x14_32 = v10 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v3;
    VCALL(v9, 0)(v9, 1); return;
}

struct class_14659e650 *class_1463e2df0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146af40d8));
}

void sub_1432d4700(struct s_1432d4700_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        if (*(uint32_u *)(*(uint64_u *)v4 + 32) == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = ((char *)(v4)) + 8;
    memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 3) - (uint64_t)v5)));
    a1->f0x34_32 = a1->f0x34_32 - 1;
    return;
}
