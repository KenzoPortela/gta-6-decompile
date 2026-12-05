#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458166f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1409f5310.h"
#include "unsorted/1433b6210.h"
#include "unsorted/14551cc70.h"

struct class_14666da28 *class_14666da28::deleting_dtor(uint32_t a2)
{
    struct s_1458166f0_32 *v1;

    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e41ec8));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
