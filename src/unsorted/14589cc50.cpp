#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589cc50.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/141bae830.h"
#include "unsorted/142ccd7e0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/14589cde0.h"

void class_14634f900::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v10, v13, v14;
    struct s_14589cc50_32 *v2;
    void *v5;
    struct s_14589cc50_33 *v6;
    struct s_14589cc50_34 *v7;
    struct s_14589cc50_35 *v8;
    struct s_14589cc50_36 *v9;
    uint8_t v11, v12, v15;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14589cc50_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v6) == 0) {
        return;
    }
    if ((v6->f0x10_8 & 0x20) == 0) {
        return;
    }
    v7 = (struct s_14589cc50_34 *)v6->f0x898_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14589cc50_35 *)sub_144fe39f0(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451a56b0(((struct s_14019bd30_0 *)(v8->f0x78_64)), 516) == 0) {
        return;
    }
    v9 = (struct s_14589cc50_36 *)sub_141bae830(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v7);
    if (v9 == NULL) {
        return;
    }
    sub_14589cde0(v9, this->f0x8_8);
    v10 = v9->f0x10_32;
    v11 = this->f0x8_8;
    v12 = v11;
    if ((uint8_t)((v10 >> 10) & 1) == v11) {
        v13 = v10;
    } else {
        v14 = (v10 & 0xfffffbff) | ((uint32_t)v11 << 10);
        v9->f0x10_32 = v14;
        if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
            ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 10);
            v13 = v9->f0x10_32;
            v12 = this->f0x8_8;
        } else {
            v13 = v14;
        }
    }
    v15 = v12 & 1;
    if ((uint8_t)!((v13 >> 11) & 1) != v15) {
        v9->f0x10_32 = (v13 & 0xfffff7ff) | (((uint32_t)(uint8_t)~v12 & 1) << 11);
        if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
            ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 11, v15); return;
        }
    }
    return;
}
