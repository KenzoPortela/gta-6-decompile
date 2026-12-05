#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f7ea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/1442f7e70.h"
#include "unsorted/1442f80f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465ca2c0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442f7ea0_32 *v1;
    struct s_1442f7ea0_33 *v2;
    struct s_1442f7ea0_34 *v3;
    struct s_1442f7ea0_37 *v4;
    struct s_1442f7ea0_38 *v5;
    uint32_t v6, v11, v14, v17, v18, v22, v25, v26;
    void *v7, *v12, *v19, *v20;
    uint64_t v8, v13, v15;
    struct s_1442f7ea0_36 *v9;
    struct s_1442f7ea0_35 *v10;
    struct s_1442f7ea0_39 *v16;
    struct s_1442f7ea0_40 *v21;
    struct s_1442f7ea0_41 *v23;
    struct s_1442f7ea0_43 *v24;
    uint8_t local_64[12];
    uint8_t local_58[32];

    v1 = (struct s_1442f7ea0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442f7ea0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442f7ea0_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442f7ea0_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1442f7ea0_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b20;
                    }
                    v8 = v8 + 8;
                } while ((uint64_t)v6 << 3 != v8);
            }
            v5 = (struct s_1442f7ea0_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return;
            }
        }
    } else {
        v10 = (struct s_1442f7ea0_35 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                    if (v9 != NULL) {
                        if ((uint8_t)VCALL(v9, 0)(v9, 0x1da56761)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while ((uint64_t)v11 << 3 != v13);
            }
            v10 = (struct s_1442f7ea0_35 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b20:
    v14 = v9->f0x48_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
        return;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return;
    }
    v20 = ((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32;
    if (*(uint8_t *)(((char *)(v20)) + 48) != 2) {
        return;
    }
    if (sub_144db7a10(*(uint32_u *)(((char *)(v20)) + 156)) == 0) {
        return;
    }
    v21 = (struct s_1442f7ea0_40 *)sub_144dd7540(v1->f0x9c_32);
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x5f0_32;
    if (v22 == -1) {
        return;
    }
    v23 = (struct s_1442f7ea0_41 *)sub_14096f9f0(((struct s_1400016d0_33 *)(v20)), v22);
    if (v23 != NULL && (*(uint8_t *)(v23->f0x8_64 + 24) & 1) == 0 && (v23->f0x58_32 & 0x40000) == 0) {
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v25 = this->f0x10_32;
        v26 = (uint32_t)(((uint64_t)v20 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_64 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        *(uint32_u *)&local_64[4] = v25;
        *(uint32_u *)&local_64[8] = v22;
        *(ptr_u *)local_58 = local_64;
        *(ptr_u *)&local_58[8] = (void *)sub_1442f80f0;
        *(ptr_u *)&local_58[16] = (void *)sub_14236bed0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}
