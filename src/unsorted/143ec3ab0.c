#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ec3ab0.h"
#include "unsorted/140bc59f0.h"

void sub_143ec3ab0(void)
{
    struct class_14654ceb0 *v1;
    struct class_14654ceb0 *v2;

    v1 = *(ptr_u *)&g_1498f84d8;
    if (v1 != NULL) {
        v1->vt->vf2(v1);
        v2 = *(ptr_u *)&g_1498f84d8;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_1498f84d8 = 0;
    }
    return;
}
