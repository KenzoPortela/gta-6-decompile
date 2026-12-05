#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145752250.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141332150.h"
#include "unsorted/141332560.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14551cc70.h"

struct class_146622e80 *sub_145752250(struct class_146622e80 *a1, uint32_t a2)
{
    struct s_145752250_32 *v1;

    a1->vt = ((struct class_146622e80_vtbl *)((void *)&g_146622e80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)a1))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
        sub_14551cc70(v1, a1);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, a1);
        }
    }
    return a1;
}
