#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415b02c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/1402a41a0.h"
#include "unsorted/140518660.h"
#include "unsorted/1415b0340.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f66340.h"

void class_14631faf0::vf3()
{
    struct s_1415b02c0_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_1415b02c0_33 *v4;
    uint32_t v5;
    struct s_1415b02c0_34 *v6;

    sub_1415b0340(this);
    v1 = (struct s_1415b02c0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x298_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    while (*(uint32_u *)(((char *)((void *)v1)) + v3 + 648) != 0xdef18325) {
        v3 = v3 + 4;
        if ((uint64_t)((int64_t)v2 << 2) == v3) {
            return;
        }
    }
    v4 = (struct s_1415b02c0_33 *)this->vt->vf1(this);
    if (v4 != NULL) {
        v5 = v4->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v5) != 0) {
            v6 = (struct s_1415b02c0_34 *)sub_144f664d0(v5);
            if (v6 != NULL) {
                v6->f0x18_8 = v6->f0x18_8 | 0x10;
            }
        }
    }
    return;
}
