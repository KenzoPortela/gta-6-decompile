#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364ecd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14364ec70.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451cabb0.h"

void class_14647c2d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364ecd0_32 *v1;
    struct s_14364ecd0_33 *v2;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = (struct s_14364ecd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14364ecd0_33 *)sub_1451cada0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        return;
    }
    v4 = -(uint32_t)this->f0x14_8;
    if (((uint8_t)v3 & 1) == 0) {
        v5 = v3;
    } else {
        v2->f0x44_32 = (v2->f0x44_32 & 0xfffffffe) | (v4 & 1);
        v5 = this->f0x10_32;
    }
    if ((v5 & 2) != 0) {
        v2->f0x44_32 = (v2->f0x44_32 & 0xfffffffd) | (v4 & 2);
        v5 = this->f0x10_32;
    }
    if ((v5 & 4) != 0) {
        v2->f0x44_32 = (v2->f0x44_32 & 0xfffffffb) | (v4 & 4);
        v5 = this->f0x10_32;
    }
    if ((v5 & 8) != 0) {
        v2->f0x44_32 = (v2->f0x44_32 & 0xfffffff7) | (v4 & 8);
    }
    return;
}
