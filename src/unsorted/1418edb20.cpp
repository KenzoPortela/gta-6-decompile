#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418edb20.h"
#include "unsorted/140007980.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1407f2530.h"
#include "unsorted/141460120.h"
#include "unsorted/1418edba0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1455060a0.h"

void class_14666eb90::vf31()
{
    struct s_14048ab40_0 *v1;
    struct s_1418edb20_33 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_141461220(this, 0);
    sub_1418edba0(((char *)((void *)this)) + 408, *(uint32_u *)(this->f0x10_64 + 156));
    v1 = (struct s_14048ab40_0 *)this->f0x4a8_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x4a8_64 = 0;
    sub_144ecf9b0(); return;
}
