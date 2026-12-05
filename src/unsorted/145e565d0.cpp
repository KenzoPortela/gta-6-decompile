#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e565d0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/1417b2550.h"
#include "unsorted/1417b2710.h"
#include "unsorted/14551cc70.h"
#include "unsorted/1458dcc60.h"

struct class_14662c020 *class_14662c020::deleting_dtor(uint32_t a2)
{
    struct s_145e565d0_32 *v1;

    this->vt = ((struct class_14662c020_vtbl *)((void *)&g_14662c020));
    this->f0x68_64 = 4;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e9d8));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
