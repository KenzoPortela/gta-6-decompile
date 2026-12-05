#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427867b0.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/141dd6270.h"

void sub_1427867b0(void)
{
    struct class_1462ea910 *v1;

    v1 = *(ptr_u *)&g_147895450;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_147895450 = 0;
    return;
}
