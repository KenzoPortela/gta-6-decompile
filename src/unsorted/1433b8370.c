#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433b8370.h"
#include "unsorted/141186fc0.h"

void sub_1433b8370(void)
{
    struct class_1463fad18 *v1;

    v1 = *(ptr_u *)&g_14875b950;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14875b950 = 0;
    return;
}
