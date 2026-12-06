#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c290.h"
#include "unsorted/140018bd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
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

uint64_t class_1465ca100::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14584c290_32 *v1;
    struct s_14143a190_0 *v2;
    uint32_t v3, v6;
    struct s_14584c290_36 *v4;
    uint64_t v5;
    int32_t v7;

    v1 = (struct s_14584c290_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14584c290_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14143a190_0 *)sub_140656e00(v1->f0x18_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v1 = (struct s_14584c290_32 *)sub_141b27590(v1->f0x10_64, v1->f0x18_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14584c290_32 *)sub_1404e2c40(*(uint32_u *)((void *)v1 + 72));
    if (v1 == NULL || *(uint8_t *)((void *)v1 + 48) != 2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14584c290_32 *)sub_14518cf60(*(uint32_u *)((void *)v1 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(int32_u *)((void *)v1 + 36) < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_14584c290_36 *)sub_1407abda0(*(uint64_u *)((void *)v1 + 40), v3);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, v3)   == 3) {
            v5 = v4->f0x20_64;
            if ((uint8_t)sub_1424fc360(v5, 0) != 0) {
                v6 = *(uint32_u *)(sub_140682120(v5, 0) + 52);
                if ((int32_t)(v6 & 0x7fffffff) <= 2139095039) {
                    sub_14143a190(v2, (void *)this + 16, v6);
                }
            }
        }
        v7 = v3 + 1;
        if (v7 >= *(int32_u *)((void *)v1 + 36)) break;
        v3 = v7;
    }
    return (uint64_t)v1;
}
