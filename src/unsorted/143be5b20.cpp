#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be5b20.h"
#include "unsorted/140adf130.h"
#include "unsorted/143be5b50.h"
#include "unsorted/145efad60.h"

void class_146535670::vf5()
{
    uint128_t v1;

    v1 = this->f0x194_32;
    *(uint128_t *)(((char *)((void *)this)) + 368) = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if ((this->f0x70_8 & 2) == 0) {
        sub_145efad60(this, 1); return;
    }
    sub_143be5b50(this, 1); return;
}
