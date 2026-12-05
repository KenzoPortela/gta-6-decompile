#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8a070.h"
#include "unsorted/140007980.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407391f0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/143237710.h"
#include "unsorted/14551cc70.h"

struct class_1466c84f0 *class_1466c84f0::deleting_dtor(uint32_t a2)
{
    struct s_145e8a070_32 *v1;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d028));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
