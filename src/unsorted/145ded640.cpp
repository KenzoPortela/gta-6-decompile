#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ded640.h"
#include "unsorted/140007980.h"
#include "unsorted/14006b940.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/141b7b650.h"
#include "unsorted/14551cc70.h"

struct class_1465a9f20 *class_1465a9f20::deleting_dtor(uint32_t a2)
{
    struct s_145ded640_32 *v1;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499faf20));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
