#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0ea20.h"
#include "unsorted/140003c30.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140151a80.h"
#include "unsorted/140571bc0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140b82ce0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/141580f60.h"
#include "unsorted/1417f48d0.h"
#include "unsorted/142362770.h"
#include "unsorted/142363d20.h"
#include "unsorted/142750f80.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/143d0d0a0.h"
#include "unsorted/144a68fc0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/1450c1010.h"
#include "unsorted/1450c10f0.h"
#include "unsorted/1452d1e30.h"

uint64_t sub_141d0ea20(struct s_141d0ea20_0 *a1)
{
    struct s_141d0ea20_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v10, v16;
    void *v4, *v7, *v11, *v12, *v14;
    struct s_141d0ea20_0 *v8;
    uint64_t v13, v19, v22;
    struct s_143d0d0a0_0 *v15;
    struct s_141d0ea20_33 *v17;
    struct s_141d0ea20_34 *v18;
    struct s_143b1fa90_0 *v20;
    uint8_t v21;
    uint8_t local_168[312];

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        do {
            v4 = (void *)v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b33;
            v6 = a1->f0x0_32;
            v7 = v4 + v5 * v1->f0x8_32;
            if (v6 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14abbe8c8;
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        if ((uint64_t)v11 + v9 * v8->f0x8_32 == (uint64_t)v7) goto continue_b33;
                    }
                }
            }
            if ((uint8_t)sub_140c60560(*(uint64_u *)&g_1499aad30, v7) != 0) goto continue_b33;
            v12 = v7 + 156;
            v13 = sub_144f855e0(*(uint32_u *)v12);
            if (v13 != 0 && (*(uint8_t *)(v13 + 480) == 14 || (*(uint8_t *)(v13 + 17) & 0x40) != 0)) goto continue_b33;
            if (a1->f0x4_8 == 0) {
                if ((uint8_t)sub_1450c10f0(v7) != 0) goto continue_b33;
            }
            if (a1->f0x8_8 == 1) {
                if (sub_140b82e60(v7) != 0) {
                    v14 = (void *)sub_140b82e60(v7);
                    if ((uint8_t)VCALL(v14, 27)(v14)   != 0) {
                        if (sub_142750f80(v7) != 0) {
                            if ((*(uint8_t *)(sub_142750f80(v7) + 36) & 8) != 0) goto continue_b33;
                        }
                    }
                }
            }
            if (a1->f0xb_8 != 1) {
                if ((uint8_t)(*(uint8_t *)(v7 + 250) - 12) <= 2) {
                    v15 = (struct s_143d0d0a0_0 *)sub_1405ef460(*(uint32_u *)v12);
                    if (v15 != NULL) {
                        sub_143d0d0a0(v15);
                    }
                }
            } else {
                if ((uint8_t)sub_1450c1010(v7) == 0) goto continue_b33;
                if ((uint8_t)sub_1452d20d0(v7) == 0) goto continue_b33;
                v16 = *(uint32_u *)v12;
                v17 = (struct s_141d0ea20_33 *)sub_144eb34d0(v16);
                v18 = (struct s_141d0ea20_34 *)sub_144e24670(v16);
                if (v18 == NULL || (v18->f0x10_8 & 4) == 0) {
                    if (v17 == NULL) goto continue_b33;
                    if ((v17->f0x10_8 & 2) == 0) goto continue_b33;
                }
            }
            if (a1->f0xa_8 != 1) {
                sub_1409ea7e0(v7);
            } else {
                sub_142363d20(v7, 0);
            }
        continue_b33:
            v3 = v3 - 1;
        } while (v3 != -1);
    }
    if (a1->f0x6_8 != 1) {
        sub_1417f48d0(local_168, 1);
        v19 = sub_141580f60(local_168);
    } else {
        v19 = sub_144a6cd00(a1->f0xa_8);
    }
    if (a1->f0xb_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_143116f40)(  &v19);
    }
    v20 = *(ptr_u *)&g_14a922f10;
    v21 = (v20 != NULL) & a1->f0x9_8;
    if (v21 != 1) {
        v22 = (v19 & 0xffffffffffffff00) | v21;
    } else {
        v22 = sub_143b1fa90(v20, a1->f0x4_8, a1->f0xa_8 ^ 1);
    }
    if (a1->f0x5_8 == 1) {
        v22 = sub_142362e30();
    }
    return v22;
}
