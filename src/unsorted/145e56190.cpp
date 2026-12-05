#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e56190.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/141190920.h"
#include "unsorted/141190a70.h"
#include "unsorted/14551cc70.h"

struct class_146630570 *class_146630570::deleting_dtor(uint32_t a2)
{
    struct s_145e56190_32 *v1;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f8d0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
