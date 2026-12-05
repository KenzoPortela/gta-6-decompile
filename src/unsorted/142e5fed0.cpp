#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5fed0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/142646df0.h"
#include "unsorted/142e5fce0.h"

void class_146205af0::vf1(void *a2, struct s_1402018a0_1 *a3)
{
    struct s_140140130_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct s_140140130_0 *)sub_142e5fce0(this->f0xc_32, a2);
    local_1c = 0;
    if (v1 == NULL) {
        sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x8_32, *(uint32_u *)(((char *)((void *)this)) + 24)); return;
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        v3 = this->f0x8_32;
    } else {
        if (v2 != 1) {
            sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x8_32, *(uint32_u *)(((char *)((void *)this)) + 24)); return;
        }
        v3 = (uint64_t)this->f0x8_32 | 0x100000000;
    }
    if ((uint8_t)sub_140140130(v1, v3, &local_1c) != 0) {
        sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x8_32, local_1c); return;
    }
    sub_140210950(((struct s_1400199d0_0 *)(a3->f0x50_64)), this->f0x8_32, *(uint32_u *)(((char *)((void *)this)) + 24)); return;
}
