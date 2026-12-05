#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bef80.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14060bff0.h"
#include "unsorted/140886360.h"
#include "unsorted/140886700.h"
#include "unsorted/140886720.h"
#include "unsorted/14205fd90.h"
#include "unsorted/143018f50.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc0fb0.h"
#include "unsorted/145245780.h"
#include "unsorted/145245810.h"

int32_t class_146285880::vf55(struct s_1400016d0_33 *a2)
{
    struct s_1426bef80_32 *v1;
    uint32_t v2;
    struct s_1426bef80_33 *v3;

    v1 = (struct s_1426bef80_32 *)this->vf94();
    if (v1 == NULL) {
        v2 = 4;
    } else {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            return 5;
        }
        v3 = (struct s_1426bef80_33 *)sub_140886700(this);
        if (v3 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if (v3->f0x30_8 != 2) {
            return 47;
        }
        if (a2 != NULL) {
            if ((uint64_t)v3 != sub_144dd7510(a2->f0x9c_32)) {
                if (((uint64_t)(sub_144fc0fb0(2, v3->f0x9c_32))) != (uint64_t)a2) {
                    if ((uint8_t)sub_143018f50(v3, a2, v1) == 0) {
                        return 48;
                    }
                }
            }
        }
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

void class_146285880::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140051d40_34 *a4)
{
    struct s_1426bf040_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v16, v17, v20, v21, v25, v26, v32, v36, v37, v38;
    uint64_t v3, v5, v13, v15, v22, v24, v27, v29, v33, v35;
    struct s_1426bf040_37 *v4;
    uint8_t v9, v18;
    struct s_1426bf040_35 *v10;
    struct s_1426bf040_38 *v14;
    struct s_1426bf040_36 *v19;
    struct s_1426bf040_40 *v23;
    struct s_1426bf040_34 *v28;
    void *v30;
    struct s_1426bf040_33 *v31;
    struct s_1426bf040_39 *v34;

    v1 = (struct s_1426bf040_32 *)sub_1404e2c40(this->f0xf4_32);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        if (v1 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    v12 = a2->f0x130_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (v15 != (uint64_t)v1) {
        if (v1 == NULL) {
            a2->f0x130_32 = 0x1ffff;
            a3->f0x0_32 = 27;
            return;
        }
        v18 = v1->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        a3->f0x0_32 = 27;
    } else {
        a3->f0x0_32 = 27;
        if (v1 == NULL) {
            return;
        }
    }
    sub_140888210(a3, v1);
    if (a4 != NULL) {
        if ((uint64_t)v1 == sub_144dd7510(a4->f0x9c_32)) {
            v21 = a2->f0x118_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 != 0x1ffff) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    v24 = 0;
                } else {
                    v25 = v23->f0x30_32;
                    v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    v24 = (((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
                }
            } else {
                v24 = 0;
            }
            if (v24 != (uint64_t)a4) {
                v27 = a4->f0x30_8;
                v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v27 << 3))));
                v29 = v28->f0x8_32;
                v30 = ((char *)((void *)a4)) - v28->f0x0_64;
                goto L_b30;
            }
            return;
        }
    }
    v31 = (struct s_1426bf040_33 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
    if (v31 == NULL) {
        return;
    }
    v32 = a2->f0x118_32;
    v33 = (uint64_t)v32 & 0x1ffff;
    if (v33 != 0x1ffff) {
        v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
        if (v34 == NULL) {
            v35 = 0;
        } else {
            v36 = v34->f0x30_32;
            v37 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            v35 = (((v32 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64 : 0;
        }
    } else {
        v35 = 0;
    }
    if (v35 == (uint64_t)v31) {
        return;
    }
    v27 = v31->f0x30_8;
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v27 << 3))));
    v29 = v28->f0x8_32;
    v30 = ((char *)((void *)v31)) - v28->f0x0_64;
L_b30:
    v38 = (uint32_t)((uint64_t)v30 / v29) & 0x1ffff;
    a2->f0x118_32 = (((uint32_t)v27 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
    return;
}

int32_t class_146285880::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1426bf3e0_32 *v2;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    if (*(uint8_t *)&g_1492c7409 != 0) {
        return 340;
    }
    v2 = (struct s_1426bf3e0_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 == NULL || (int64_t)v2->f0xe48_64 >= 0) {
        v1 = 1;
    } else {
        v1 = 176;
    }
    return v1;
}

uint64_t class_146285880::vf94()
{
    struct s_1426bf430_32 *v1;

    v1 = (struct s_1426bf430_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    }
    return sub_144eb3750(v1->f0x9c_32);
}
