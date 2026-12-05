#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14167e930.h"
#include "unsorted/140001000.h"
#include "unsorted/140c3b8f0.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/14167e970.h"

void class_1466527e0::vf189()
{
    struct s_14167e930_32 *v1;
    uint16_t v2;

    v1 = (struct s_14167e930_32 *)this->f0x10_64;
    v2 = this->f0x6b0_16;
    if (v2 <= 2047) {
        sub_140c3b8f0(v2);
        this->f0x6b0_16 = 0xffff;
    }
    sub_14167e970(v1->f0x9c_32); return;
}
