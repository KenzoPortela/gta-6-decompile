#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc9180.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141a673e0.h"
#include "unsorted/141b572a0.h"
#include "unsorted/142cc9110.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451cabb0.h"

void class_1463643f0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc9180_32 *v1;
    uint128_t v2, v3;
    struct s_142cc9180_33 *v4;
    struct s_142cc9180_34 *v5;

    v1 = (struct s_142cc9180_32 *)sub_141a67460(this->f0x8_32, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_u *)(((char *)((void *)this)) + 16);
    if (v2 == 0) {
        if (this->f0x20_32 == 0 && this->f0x24_32 == 0) goto L_142cc91ec;
    }
    v1->f0x15c8_32 = v1->f0x15c8_32 | (uint32_t)v2;
    v1->f0x15cc_32 = v1->f0x15cc_32 | this->f0x14_32;
    v1->f0x15d0_32 = v1->f0x15d0_32 | this->f0x18_32;
    v1->f0x15d4_32 = v1->f0x15d4_32 | this->f0x1c_32;
    v1->f0x15d8_32 = v1->f0x15d8_32 | this->f0x20_32;
    v1->f0x15dc_32 = v1->f0x15dc_32 | this->f0x24_32;
L_142cc91ec:
    v3 = *(uint128_u *)(((char *)((void *)this)) + 40);
    if (v3 == 0) {
        if (this->f0x38_32 == 0 && this->f0x3c_32 == 0) goto L_142cc9247;
    }
    v1->f0x15c8_32 = v1->f0x15c8_32 & ~(uint32_t)v3;
    v1->f0x15cc_32 = v1->f0x15cc_32 & ~this->f0x2c_32;
    v1->f0x15d0_32 = v1->f0x15d0_32 & ~this->f0x30_32;
    v1->f0x15d4_32 = v1->f0x15d4_32 & ~this->f0x34_32;
    v1->f0x15d8_32 = v1->f0x15d8_32 & ~this->f0x38_32;
    v1->f0x15dc_32 = v1->f0x15dc_32 & ~this->f0x3c_32;
L_142cc9247:
    if ((this->f0x21_8 & 3) != 0 || (this->f0x39_8 & 3) != 0) {
        v4 = (struct s_142cc9180_33 *)sub_144e6ea00(a2, this->f0x8_32);
        if (v4 != NULL) {
            v5 = (struct s_142cc9180_34 *)sub_1451cada0(v4->f0x9c_32);
            if (v5 != NULL) {
                v5->f0x180c_8 = 1;
            }
        }
    }
    return;
}
