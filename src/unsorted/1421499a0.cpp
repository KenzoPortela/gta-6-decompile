#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421499a0.h"
#include "unsorted/140486630.h"
#include "unsorted/1418a2790.h"
#include "unsorted/144d9a260.h"

struct class_14670c880 *sub_1421499a0(struct class_14670c880 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14670c880_vtbl *)((void *)&g_14670c880));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)a1)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
