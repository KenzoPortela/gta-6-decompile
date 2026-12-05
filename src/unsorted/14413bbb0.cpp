#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14413bbb0.h"
#include "unsorted/140007210.h"
#include "unsorted/140610560.h"

void class_1465abdf0::vf14(uint64_t a2)
{
    struct s_14413bbb0_32 *v1;
    uint64_t v2;

    this->f0x3d0_64 = a2;
    v1 = (struct s_14413bbb0_32 *)this->f0x478_64;
    if (v1 != NULL) {
        v2 = a2;
    } else {
        v1 = (struct s_14413bbb0_32 *)this->vt->vf1(this);
        this->f0x478_64 = (uint64_t)v1;
        v2 = this->f0x3d0_64;
    }
    v1->f0x8_64 = a2 == 0 ? a2 : v2 + 32;
    return;
}
