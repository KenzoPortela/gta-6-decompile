#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e88c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14041aa80.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/140db7a60.h"
#include "unsorted/1412a94d0.h"
#include "unsorted/1413f9830.h"
#include "unsorted/1415b8f20.h"
#include "unsorted/1442e8820.h"

int8_t class_1465cb780::vf4(struct s_1442e88c0_1 *a2)
{
    struct s_1442e88c0_32 *v1;
    struct s_1442e88c0_33 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_1442e88c0_34 *v5;
    uint32_t v6, v7;

    v1 = (struct s_1442e88c0_32 *)a2->f0x90_64;
    v2 = (struct s_1442e88c0_33 *)sub_1413f9830(((struct s_140a7bac0_0 *)(v1)));
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1412a94d0(v2->f0x2c4_32, this->f0x10_32, this->f0x14_32, this->f0x18_8)));
        v4 = 1;
        return v4 & (uint8_t)(uint64_t)(uint32_t)v3;
    }
    if (sub_140db7a60(((struct s_140a7bac0_0 *)(v1))) != 0) {
        return 0 & (uint8_t)(uint64_t)v1;
    }
    if (sub_1415b8f20(((struct s_140a7bac0_0 *)(v1))) != 0) {
        return 0 & (uint8_t)(uint64_t)v1;
    }
    v1 = (struct s_1442e88c0_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
    if (v1 == NULL) {
        v1 = (struct s_1442e88c0_32 *)__clobbered_rcx;
        return 0 & (uint8_t)(uint64_t)v1;
    }
    v2 = (struct s_1442e88c0_33 *)v1->f0x38_64;
    v5 = (struct s_1442e88c0_34 *)v1->f0x40_64;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 != 1) {
                v1 = (struct s_1442e88c0_32 *)__clobbered_rcx;
            } else {
                VCALL(v5, 2)(v5);
                v1 = (struct s_1442e88c0_32 *)__clobbered_rcx;
            }
        }
    }
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1412a94d0(v2->f0x2c4_32, this->f0x10_32, this->f0x14_32, this->f0x18_8)));
        v4 = 1;
        return v4 & (uint8_t)(uint64_t)(uint32_t)v3;
    }
    return 0 & (uint8_t)(uint64_t)v1;
}
