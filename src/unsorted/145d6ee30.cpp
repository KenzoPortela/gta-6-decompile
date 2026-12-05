#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6ee30.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/14030bd00.h"
#include "unsorted/141b8b850.h"
#include "unsorted/1455060a0.h"

struct class_14647e580 *class_14647e580::vf3(uint32_t a2)
{
    struct s_145d6ee30_32 *v1;

    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
