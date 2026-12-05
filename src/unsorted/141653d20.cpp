#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141653d20.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140557b60.h"
#include "unsorted/140e28840.h"
#include "unsorted/14148cb80.h"
#include "unsorted/145515410.h"
#include "unsorted/145bbbe70.h"

void class_1466ff2f0::dtor()
{
    struct s_145bbbe70_0 *v1;
    struct s_141653d20_32 *v2;

    this->vt = ((struct class_1466ff2f0_vtbl *)((void *)&g_1466ff2f0));
    v1 = (struct s_145bbbe70_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_145bbbe70(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1); return;
        }
    }
    return;
}
