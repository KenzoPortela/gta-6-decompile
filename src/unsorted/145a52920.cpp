#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a52920.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/140379840.h"
#include "unsorted/14130d6d0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145a529a0.h"

void class_1466a9750::vf138()
{
    struct s_145a52920_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145a52920_33 *v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    sub_14130d980(((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 624)));
    v1 = (struct s_145a52920_32 *)sub_145a529a0(this->f0x268_32);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = this->f0x26c_32;
    if (v2 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((v2 ^ v4) <= 0x1ffff && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        v1->f0x61_8 = 1;
    }
    sub_144ecf9b0(); return;
}
