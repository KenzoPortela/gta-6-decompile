#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e66d0.h"
#include "unsorted/140c89be0.h"

void sub_1424e66d0(void)
{
    struct class_1461f7b18 *v1;

    v1 = *(ptr_u *)&g_14763b418;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14763b418 = 0;
    return;
}
