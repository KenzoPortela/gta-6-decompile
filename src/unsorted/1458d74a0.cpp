#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d74a0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/141b3a9e0.h"
#include "unsorted/141bee870.h"
#include "unsorted/14551cc70.h"

struct class_1463d8fe0 *class_1463d8fe0::deleting_dtor(uint64_t a2)
{
    struct s_1458d74a0_32 *v1;

    this->dtor(a2);
    if ((uint32_t)a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
