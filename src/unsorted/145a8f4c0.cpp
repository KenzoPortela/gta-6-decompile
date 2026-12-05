#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8f4c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14117a410.h"
#include "unsorted/143b7ac40.h"
#include "unsorted/144d9dab0.h"

void class_14652d640::sub_145a8f4c0()
{
    struct s_143b7c490_1 *v1;
    uint64_t v2;

    if (this->vt->vf14(this)   == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (this->f0x264c_32 != 0) {
        v1 = ((struct s_14117ced0_32 *)(((char *)((void *)this)) + 9808));
        v2 = 0;
        for (;;) {
            sub_143b7c490(this, v1, 0);
            v2 = v2 + 1;
            if (v2 >= this->f0x264c_32) break;
            v1 = ((struct s_14117ced0_32 *)(((char *)((void *)v1)) + 32));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
}
