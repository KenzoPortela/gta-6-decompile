#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6fae0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1417af160.h"
#include "unsorted/1417af1f0.h"
#include "unsorted/141d88f10.h"
#include "unsorted/14551cc70.h"

struct class_1463b0020 *class_1463b0020::deleting_dtor(uint32_t a2)
{
    struct s_145b6fae0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f00b50));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
