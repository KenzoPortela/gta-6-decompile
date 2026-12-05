#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14131b6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140886720.h"
#include "unsorted/140c90ab0.h"
#include "unsorted/14113f620.h"
#include "unsorted/141266aa0.h"
#include "unsorted/14164bd00.h"
#include "unsorted/14182bb50.h"
#include "unsorted/143020a00.h"
#include "unsorted/144ef6160.h"
#include "unsorted/14597cc70.h"

int32_t class_1463b81e0::vf3(struct class_1463b7340 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v10, v12, v13, v14, v19, v20, v23, v24, v25, v30, v31, v33, v34;
    struct s_14131b6d0_32 *v2;
    void *v4, *v15, *v16, *v26, *v27;
    uint64_t v8, v21, v32, v35;
    struct s_14131b6d0_33 *v11;
    uint8_t v17, v28;
    struct s_14131b6d0_34 *v18;
    struct s_14131b6d0_35 *v22;
    struct s_14131b6d0_36 *v29;
    uint8_t local_68[22];
    uint8_t local_50[32];

    if ((uint8_t)class_1463b8160__vf3(((uint64_t)((struct class_1463b8160 *)this)), a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1430240e0(this, a2) == 0) {
        return 0;
    }
    v1 = a2->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v6 = v2->f0x8_32;
                    v7 = a2->f0x118_32;
                    v8 = (uint64_t)v7 & 0x1ffff;
                    v9 = (v3 * v6 / v6) & 0x1ffff;
                    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & 0xfffe0000;
                    if (v8 != 0x1ffff) {
                        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                        if (v11 == NULL) {
                            v12 = 0x1ffff;
                        } else {
                            v13 = *(uint32_u *)(v11->f0x28_64 + (v8 << 2));
                            if (((v13 >> 17) & 0x3ff) != v7 >> 22 || (v14 = v11->f0x30_32, (v13 & v14) != v14)) {
                                v12 = 0x1ffff;
                            } else {
                                v15 = (void *)v11->f0x0_64;
                                if (v15 == NULL) {
                                    v12 = 0x1ffff;
                                } else {
                                    v16 = ((char *)(v15)) + (uint32_t)v8 * v11->f0x8_32;
                                    v17 = *(uint8_t *)(((char *)(v16)) + 48);
                                    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                                    v19 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                                    v12 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    } else {
                        v12 = 0x1ffff;
                    }
                    v20 = a2->f0x130_32;
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (v21 != 0x1ffff) {
                        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (v22 == NULL) {
                            v23 = 0x1ffff;
                        } else {
                            v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                            if (((v24 >> 17) & 0x3ff) != v20 >> 22 || (v25 = v22->f0x30_32, (v24 & v25) != v25)) {
                                v23 = 0x1ffff;
                            } else {
                                v26 = (void *)v22->f0x0_64;
                                if (v26 == NULL) {
                                    v23 = 0x1ffff;
                                } else {
                                    v27 = ((char *)(v26)) + (uint32_t)v21 * v22->f0x8_32;
                                    v28 = *(uint8_t *)(((char *)(v27)) + 48);
                                    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                                    v30 = (uint32_t)(((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                                    v23 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    } else {
                        v23 = 0x1ffff;
                    }
                    v31 = a2->f0xc0_32;
                    v32 = sub_144ef6160(((struct s_1400016d0_33 *)(this->f0x20_64)));
                    v33 = a2->f0xe0_32;
                    v34 = a2->f0xcc_32;
                    *(uint32_u *)local_68 = v10 | v9;
                    *(uint32_u *)&local_68[4] = v12;
                    *(uint32_u *)&local_68[8] = v34;
                    *(uint32_u *)&local_68[12] = v23;
                    *(uint32_u *)&local_68[16] = v31;
                    *(uint8_t *)&local_68[20] = v32;
                    *(uint8_t *)&local_68[21] = (uint8_t)(v33 >> 17) & 1;
                    *(ptr_u *)local_50 = local_68;
                    *(ptr_u *)&local_50[8] = (void *)sub_143024370;
                    *(ptr_u *)&local_50[16] = (void *)sub_143024500;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                }
            }
        }
    }
    sub_14113f620(0xb062b843, a2, ((struct s_1400016d0_33 *)(this->f0x20_64)));
    if ((uint8_t)sub_14182bb50(a2) != 0) {
        v35 = sub_14597cc70(this, a2);
    } else {
        v35 = sub_14164bd00(this, ((struct s_140083b20_1 *)(a2)));
    }
    return v35;
}
