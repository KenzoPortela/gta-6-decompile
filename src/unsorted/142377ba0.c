#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142377ba0.h"
#include "unsorted/140881a70.h"
#include "unsorted/141706660.h"

void sub_142377ba0(void)
{
    struct class_1461c02a8 *v1;

    v1 = *(ptr_u *)&g_14a9e88d0;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14a9e88d0 = 0;
    return;
}
