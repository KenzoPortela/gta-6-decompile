#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142822230.h"
#include "unsorted/140001000.h"
#include "unsorted/140763300.h"
#include "unsorted/1407cae10.h"
#include "unsorted/140b5fcf0.h"
#include "unsorted/142822220.h"
#include "unsorted/144f47310.h"

void class_1462f9ae0::vf3(struct s_1400016d0_33 *a2, uint32_t a3)
{
    int32_t v1;

    if ((uint8_t)sub_144f47310(a2->f0x9c_32, 1) != 0) {
        sub_140763300(((struct class_1462f9a60 *)(this)), a2, a3); return;
    }
    if (this->f0x28_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    if ((uint8_t)sub_1407caee0(this->f0x30_32, (uint32_t)v1) != 0) {
        this->vt->vf2(this, a3); return;
    }
    if (v1 <= -1) {
        this->f0x30_32 = *(uint32_u *)&g_14a02e1b4;
        this->f0x34_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
