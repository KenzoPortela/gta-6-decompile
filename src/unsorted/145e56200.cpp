#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e56200.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a85da0.h"
#include "unsorted/141b99cf0.h"
#include "unsorted/14551cc70.h"

struct class_14662dfd0 *class_14662dfd0::deleting_dtor(uint32_t a2)
{
    struct s_145e56200_32 *v1;

    sub_14098eee0(this);
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_149e2f4b0;
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
