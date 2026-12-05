#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143328e20.h"
#include "unsorted/140203d10.h"

void sub_143328e20(uint32_t a1)
{
    struct class_1463f1b30 *v1;
    struct class_1463f1b30 *v2;

    v1 = *(ptr_u *)&g_14a922f98;
    if (v1 != NULL) {
        v1->vt->vf3(v1, a1);
    }
    if (a1 == 1) {
        v2 = *(ptr_u *)&g_14a922f98;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_14a922f98 = 0;
    }
    return;
}
