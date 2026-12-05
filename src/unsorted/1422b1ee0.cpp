#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b1ee0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140341570.h"
#include "unsorted/1404f6c60.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/141c86590.h"
#include "unsorted/141e20720.h"
#include "unsorted/1422b1e80.h"
#include "unsorted/1422b20c0.h"
#include "unsorted/1444fb500.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145953540.h"

void class_14619c010::vf17()
{
    uint64_t v1, v3, v5, v7;
    struct s_1422b1ee0_33 *v2, *v4;
    struct s_1422b1ee0_35 *v6, *v8;
    uint8_t local_61[1];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_61;
    *(ptr_u *)&local_40[8] = (void *)sub_1422b2050;
    *(ptr_u *)&local_40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = ((uint64_t)(((char *)(sub_141c86590(local_40, 0x1d6a8ea2, 0))) + 232));
    v2 = ((struct s_141e20720_36 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    v4 = (struct s_1422b1ee0_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_140341570;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1422b2060;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v5 = ((uint64_t)(((char *)(sub_141c86590(local_60, 0xa4f945e1, 0))) + 232));
    v6 = ((struct s_141e20720_36 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v6)));
    }
    v8 = (struct s_1422b1ee0_35 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_1404f6c60;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v5 = v8;
    sub_1422b2070(((uint64_t)(((char *)((void *)this)) + 1432)));
    return;
}

int8_t sub_1422b2050(void)
{
    sub_1444fb500();
    return 1;
}

int8_t sub_1422b2060(void)
{
    sub_140cab240();
    return 1;
}

void sub_1422b2070(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422b20c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x7c12e761, 0);
    return;
}
