#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440aee0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14189d3d0.h"
#include "unsorted/1439a0340.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144b34a30.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20050.h"
#include "unsorted/145226dc0.h"

int32_t class_146610970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440aee0_32 *v1;
    struct s_14440aee0_33 *v2;
    uint32_t v3, v5, v6, v12, v15, v16, v20, v23, v24, v27, v28;
    struct s_14440aee0_34 *v4;
    void *v7, *v10, *v11, *v17, *v29;
    uint64_t v8, v13, v19, v21, v25;
    struct s_140373390_0 *v9;
    struct s_14440aee0_35 *v14;
    struct s_144b29c00_2 *v18;
    struct s_14440aee0_36 *v22;
    struct s_14440aee0_37 *v26;
    uint8_t local_58[24];

    v1 = (struct s_14440aee0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440aee0_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1439a6a70(v2->f0x680_32) > 1) {
        return 0;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v5 * v4->f0x8_32;
    v9 = (struct s_140373390_0 *)sub_144f20050(v1->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    sub_140373390(v9, ((struct s_140064f50_2 *)(local_58)));
    v10 = *(ptr_u *)&local_58[8];
    v11 = *(ptr_u *)&local_58[16];
    if (v10 == v11) {
        return 0;
    }
    do {
        v12 = *(uint32_u *)v10;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_14440b026;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) goto continue_14440b026;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) goto continue_14440b026;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_14440b026;
        *(ptr_u *)local_58 = v10;
        v18 = ((struct s_1400016d0_33 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
        do {
            v19 = sub_144b34a30(((struct s_1400016d0_33 *)(((char *)(v7)) + v8)), v1, v18);
            if ((uint8_t)v19 != 0) {
                return v19;
            }
            v10 = ((char *)(v10)) + 4;
            for (;;) {
                if (v10 == v11) {
                    return 0;
                }
                v20 = *(uint32_u *)v10;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 != 0x1ffff) {
                    v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                    if (v22 != NULL) {
                        v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                            v24 = v22->f0x30_32;
                            if ((v23 & v24) != v24) {
                                v25 = 0;
                                goto continue_b28;
                            }
                            v25 = v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64;
                            goto continue_b28;
                        }
                    }
                }
                v25 = 0;
            continue_b28:
                if (v25 == 0) {
                    v10 = ((char *)(v10)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v21 == 0x1ffff) {
                return v19;
            }
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v26 == NULL) {
                return v19;
            }
            v27 = *(uint32_u *)(v26->f0x28_64 + (v21 << 2));
            if (((v27 >> 17) & 0x3ff) != v20 >> 22 || (v28 = v26->f0x30_32, (v27 & v28) != v28)) {
                return v19;
            }
            v29 = (void *)v26->f0x0_64;
            v18 = ((struct s_1400016d0_33 *)(((char *)(v29)) + v26->f0x8_32 * (uint32_t)v21));
        } while (v29 != NULL);
        return v19;
    continue_14440b026:
        v10 = ((char *)(v10)) + 4;
    } while (v10 != v11);
    return 0;
}
