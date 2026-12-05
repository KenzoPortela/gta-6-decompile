#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cfaaa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14041fe20.h"
#include "unsorted/141401460.h"
#include "unsorted/141544af0.h"
#include "unsorted/1419fd580.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f47530.h"
#include "unsorted/1450efd40.h"

void sub_142cfaaa0(struct s_142cfaaa0_0 *a1, struct s_142cfaaa0_1 *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v7, v8, v10, v12;
    struct s_142cfaaa0_32 *v3;
    struct s_142cfaaa0_33 *v5;
    uint8_t v9, v11;
    uint16_t v13;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_144f47530(v1) != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144da6540(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142cfaaa0_32 *)a1->f0x58_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_142cfaaa0_33 *)sub_1450f21c0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144efb010(v4) == 0) {
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = sub_140082c90(v3, 10, a2);
    v8 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 17, a2);
    if ((uint32_t)v7 == 0) {
        v9 = 0;
    } else {
        v10 = sub_144dc06d0((uint32_t)v7, v6);
        v9 = (uint32_t)v10 < *(uint32_u *)&g_14a9ae12c;
    }
    if ((uint32_t)v8 == 0) {
        v11 = 0;
    } else {
        v12 = sub_144dc06d0((uint32_t)v8, v6);
        v11 = (uint32_t)v12 < *(uint32_u *)&g_14a9ae12c;
    }
    if (((v9 | v11) & 1) == 0) {
        v13 = a1->f0x5a0_16;
        if (((uint8_t)v13 & 8) == 0) {
            a1->f0x378_32 = v6;
            a1->f0x5a0_16 = v13 | 8;
        }
        *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)(v2 + 160)))->vf6();
        sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x58_64)), 17, a2);
        sub_141544ce0(a1); return;
    }
    return;
}
