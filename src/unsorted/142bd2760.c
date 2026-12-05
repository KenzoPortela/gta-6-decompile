#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd2760.h"
#include "unsorted/140107ca0.h"

void sub_142bd2760(void)
{
    struct class_1461e0360 *v1;

    v1 = *(ptr_u *)&g_147c173b8;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_147c173b8 = 0;
    return;
}
