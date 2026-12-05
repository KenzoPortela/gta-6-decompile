#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430658f0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1413124e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b93570.h"
#include "unsorted/145c1bad0.h"
#include "unsorted/145d28d50.h"

void sub_1430658f0(void)
{
    struct s_1430658f0_32 *v1;

    ((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_145d28d50();
    v1 = ((struct s_1430658f0_32 *)(*(ptr_u *)&g_148efed98));
    if (v1 != NULL) {
        sub_145b93570(((void *)(v1->f0xb0_64)), v1->f0xba_16);
        ((struct class_1463c0030 *)((struct class_1463c0030 *)v1))->dtor();
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_148efed98 = 0;
    return;
}
