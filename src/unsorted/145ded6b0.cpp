#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ded6b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/141c2ee40.h"
#include "unsorted/14412fd70.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14551cc70.h"
#include "unsorted/14591abd0.h"

struct class_1465a9e00 *class_1465a9e00::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_145ded6b0_32 *v2;

    this->vt = ((struct class_1465a9e00_vtbl *)((void *)&g_1465a9e00));
    v1 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499faea8));
        sub_14551cc70(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
