#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d220f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14034f950.h"
#include "unsorted/141945dc0.h"
#include "unsorted/142f39b80.h"
#include "unsorted/1455060a0.h"

struct class_1463999d0 *class_1463999d0::vf0(uint32_t a2)
{
    struct s_145d220f0_32 *v1;

    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e44dc8));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
