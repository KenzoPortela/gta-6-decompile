#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e06c90.h"
#include "unsorted/140007980.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455208e0.h"

struct class_1465cf990 *class_1465cf990::vf3(uint32_t a2)
{
    struct s_145e06c90_32 *v1;

    ((struct class_1465cf8b0 *)((struct class_1465cf8b0 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
