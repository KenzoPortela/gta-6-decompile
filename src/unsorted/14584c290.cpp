#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c290.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140656c70.h"
#include "unsorted/140682120.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1414386e0.h"
#include "unsorted/141b27590.h"
#include "unsorted/141c98c80.h"
#include "unsorted/1424fb3b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14518c6d0.h"

void class_1465ca100::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14584c290_32 *v1;
    struct s_14143a190_0 *v2;
    struct s_14584c290_33 *v3;
    struct s_14584c290_34 *v4;
    struct s_14584c290_35 *v5;
    uint32_t v6, v9;
    struct s_14584c290_36 *v7;
    uint64_t v8;
    int32_t v10;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return;
    }
    v1 = (struct s_14584c290_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14143a190_0 *)sub_140656e00(((void *)(v1->f0x18_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14584c290_33 *)sub_141b27590(((struct s_141b27590_0 *)(v1->f0x10_64)), ((struct s_141b27590_0 *)(v1->f0x18_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14584c290_34 *)sub_1404e2c40(v3->f0x48_32);
    if (v4 == NULL || v4->f0x30_8 != 2) {
        return;
    }
    v5 = (struct s_14584c290_35 *)sub_14518cf60(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if ((int32_t)v5->f0x24_32 < 1) {
        return;
    }
    v6 = 0;
    for (;;) {
        v7 = (struct s_14584c290_36 *)sub_1407abda0(((void *)(v5->f0x28_64)), v6);
        if ((uint32_t)VCALL(v7, 8)(v7, v6)   == 3) {
            v8 = v7->f0x20_64;
            if ((uint8_t)sub_1424fc360(v8, 0) != 0) {
                v9 = *(uint32_u *)(((char *)(sub_140682120(((void *)(v8)), 0))) + 52);
                if ((int32_t)(v9 & 0x7fffffff) <= 2139095039) {
                    sub_14143a190(v2, ((char *)((void *)this)) + 16, v9);
                }
            }
        }
        v10 = v6 + 1;
        if (v10 >= (int32_t)v5->f0x24_32) break;
        v6 = v10;
    }
    return;
}
