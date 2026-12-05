#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbbe20.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/140e28840.h"
#include "unsorted/145515410.h"
#include "unsorted/145bbbe70.h"

struct class_146217780 *class_146217780::deleting_dtor(uint32_t a2)
{
    struct s_145bbbe20_32 *v1;

    sub_145bbbe70(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
