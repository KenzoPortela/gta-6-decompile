#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0c00.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1417ab960.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/141f6b640.h"
#include "unsorted/1455060a0.h"

struct class_1461aa630 *class_1461aa630::deleting_dtor(uint32_t a2)
{
    struct s_145ca0c00_32 *v1;

    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9070));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
