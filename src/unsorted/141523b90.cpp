#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141523b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/140321750.h"
#include "unsorted/14036afc0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140685a10.h"
#include "unsorted/140685a80.h"
#include "unsorted/140685c90.h"
#include "unsorted/140af8330.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/1411259e0.h"
#include "unsorted/141125a10.h"
#include "unsorted/142019760.h"
#include "unsorted/1433bcc50.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/1454c57f0.h"

int32_t class_1465304f0::class_1463fc300__vf1_off416(struct class_14621da60 *a2)
{
    sub_141523bb0(((struct s_140321750_0 *)(((char *)((void *)this)) - 416)), a2);
    return 7;
}

void sub_141523bb0(struct s_141523bb0_0 *a1, struct s_141125a10_0 *a2)
{
    struct s_141523bb0_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;
    struct s_141523bb0_34 *v7;
    struct s_141523bb0_35 *v8;
    uint128_t local_38;

    v1 = (struct s_141523bb0_32 *)a1->f0x10_64;
    v2 = sub_140685a80(a1->f0x930_32);
    a1->f0x930_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v2 != 0) {
        return;
    }
    v3 = ((uint64_t)(sub_144ef6110(v1->f0x9c_32)));
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        sub_1433bcc50(a1);
    } else if (v3 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v3))))) + 17) & 8) != 0) {
            sub_1433bcc50(a1);
        }
    }
    v4 = v1->f0x9c_32;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = sub_141125a10(a2, &local_38, v4);
    v6 = sub_1411259e0((uint32_t)v5);
    if ((uint8_t)sub_142019760(a1, (uint32_t)v6) != 0) {
        return;
    }
    v7 = (struct s_141523bb0_34 *)a1->f0x748_64;
    if (v7 != NULL && (int32_t)v7->f0xa0_32 >= 3) {
        if ((uint8_t)sub_1454c57f0(v7->f0x90_32, v7->f0x284_8) == 0) {
            sub_140685c90(a1, __noarg, __noarg, __noarg);
            sub_140e2bf30(((struct class_1465b2740 *)(a1->f0x748_64)), 1);
        }
    }
    if ((uint8_t)sub_140e25bc0(a1) != 0) {
        if ((uint8_t)sub_140e36700(a1) != 0) {
            sub_140e367e0(a1);
        }
    }
    v8 = (struct s_141523bb0_35 *)a1->f0x750_64;
    if (v8 != NULL && (int32_t)v8->f0xa0_32 >= 3) {
        if ((uint8_t)sub_1454c57f0(v8->f0x90_32, v8->f0x284_8) == 0) {
            sub_140685a10(a1, __noarg, __noarg, __noarg);
            sub_140e2bf30(((struct class_1465b2740 *)(a1->f0x750_64)), 1); return;
        }
    }
    return;
}
