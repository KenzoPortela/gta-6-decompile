#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145614570.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140095400.h"
#include "unsorted/14042de80.h"
#include "unsorted/1455ea160.h"
#include "unsorted/1456136d0.h"

void sub_145614570(struct s_145614570_0 *a1, struct s_145614570_1 *a2)
{
    struct s_145614570_32 *v1;
    struct std__Ref_count_obj_alloc3_Tdc871f1a *v2, *v3;
    uint32_t v4, v5;

    v1 = (struct s_145614570_32 *)a1->f0x8_64;
    if ((uint64_t)v1 == a1->f0x10_64) {
        sub_1456147f0(a1, v1, a2);
    } else {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v2 = (struct std__Ref_count_obj_alloc3_Tdc871f1a *)a2->f0x8_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v1->f0x0_64 = a2->f0x0_64;
        v1->f0x8_64 = a2->f0x8_64;
        a1->f0x8_64 = a1->f0x8_64 + 16;
    }
    v3 = (struct std__Ref_count_obj_alloc3_Tdc871f1a *)a2->f0x8_64;
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            v3->vt->vf0(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                v3->vt->vf1(v3);
            }
        }
    }
    return;
}

void sub_145614610(struct s_145614610_0 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint32_t shadow_0;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    if (v2 == v1) {
        return;
    }
    do {
        v3 = *(uint32_u *)a2;
        shadow_0 = 0;
        HCSettingsGetTraceLevel(&shadow_0);
        if (shadow_0 >= v3) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 0)(v4, a2);
        }
        v2 = ((char *)(v2)) + 16;
    } while (v2 != v1);
    return;
}

void *sub_145614680(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a2 != a3) {
        v1 = (uint64_t)a2 - (uint64_t)a4;
        do {
            *(uint64_u *)a4 = 0;
            v2 = ((char *)(a4)) + 8;
            *(uint64_u *)v2 = 0;
            v3 = v1 + (uint64_t)a4;
            *(uint64_u *)a4 = *(uint64_u *)v3;
            v4 = (void *)(v3 + 8);
            *(uint64_u *)v2 = *(uint64_u *)v4;
            *(uint64_u *)v3 = 0;
            *(uint64_u *)v4 = 0;
            a4 = ((char *)(a4)) + 16;
        } while (v1 + (uint64_t)a4 != (uint64_t)a3);
    }
    sub_145614770(a4, a4, ((uint64_t)(a1)));
    return a4;
}

void sub_1456146f0(uint64_t a1, void *a2, void *a3)
{
    sub_145614770(a2, a3, a1); return;
}

void sub_145614710(struct s_145614710_0 *a1)
{
    struct s_145614710_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145614710_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v1->f0x8_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = v1->f0xc_32;
        v1->f0xc_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_145614770(void *a1, void *a2, uint64_t a3)
{
    struct s_145614770_32 *v1;
    uint32_t v2, v3;

    if (a1 == a2) {
        return;
    }
    do {
        v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(a1)) + 8)));
        if (v1 == NULL) goto continue_b6;
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 != 1) goto continue_b6;
        VCALL(v1, 0)(v1);
        v3 = v1->f0xc_32;
        v1->f0xc_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    continue_b6:
        a1 = ((char *)(a1)) + 16;
    } while (a1 != a2);
    return;
}

void sub_1456147f0(struct s_1456147f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    void *v9, *v11, *v12, *v15, *v16, *v17, *v18, *v19, *v20;
    struct s_1456147f0_32 *v13;
    struct s_1456147f0_33 *v14;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;
    uint64_t shadow_3;

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x8_64 - v1) >> 4;
    if (v2 == 0xfffffffffffffff) {
        sub_1455edb20();
        __trap("bp");
    }
    v3 = v2 + 1;
    v4 = (int64_t)(a1->f0x10_64 - v1) >> 4;
    v5 = v4 >> 1;
    if (v4 > 0xfffffffffffffff - v5) {
        v6 = 0xfffffffffffffff;
    } else {
        v7 = v5 + v4;
        v6 = v7 < v3 ? v3 : v7;
    }
    shadow_3 = v6;
    v8 = v6 << 4;
    v9 = (void *)sub_1456136d0(v8, 0);
    local_60 = (uint64_t)v9;
    if (v9 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v10 = (((uint64_t)a2 - v1) & 0xfffffffffffffff0) + (uint64_t)v9;
    v11 = (void *)(v10 + 16);
    local_68 = (uint64_t)v11;
    *(uint64_u *)v10 = 0;
    v12 = (void *)(v10 + 8);
    *(uint64_u *)v12 = 0;
    v13 = (struct s_1456147f0_32 *)shadow_2;
    v14 = (struct s_1456147f0_33 *)v13->f0x8_64;
    if (v14 != NULL) {
        v14->f0x8_32 = v14->f0x8_32 + 1;
    }
    *(uint64_u *)v10 = v13->f0x0_64;
    *(uint64_u *)v12 = v13->f0x8_64;
    shadow_1 = v10;
    v15 = (void *)a1->f0x8_64;
    v16 = (void *)a1->f0x0_64;
    if (a2 != v15) {
        sub_145614680(a1, v16, a2, v9);
        shadow_1 = (uint64_t)v9;
        sub_145614680(a1, a2, ((void *)(a1->f0x8_64)), v11);
    } else {
        v17 = v9;
        while (v16 != v15) {
            *(uint64_u *)v17 = 0;
            v18 = ((char *)(v17)) + 8;
            *(uint64_u *)v18 = 0;
            *(uint64_u *)v17 = *(uint64_u *)v16;
            v19 = ((char *)(v16)) + 8;
            *(uint64_u *)v18 = *(uint64_u *)v19;
            *(uint64_u *)v16 = 0;
            *(uint64_u *)v19 = 0;
            v17 = ((char *)(v17)) + 16;
            v16 = ((char *)(v16)) + 16;
        }
        sub_145614770(v17, v17, ((uint64_t)(a1)));
    }
    v20 = (void *)a1->f0x0_64;
    if (v20 != NULL) {
        sub_145614770(v20, ((void *)(a1->f0x8_64)), ((uint64_t)(a1)));
        sub_145613720();
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = (v3 << 4) + (uint64_t)v9;
    a1->f0x10_64 = v8 + (uint64_t)v9;
    return;
}
