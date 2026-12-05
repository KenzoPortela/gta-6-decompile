#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142be24f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404b0340.h"

void sub_142be24f0(void)
{
    struct class_14633c280 *v1;

    v1 = *(ptr_u *)&g_149e482a0;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149e482a0 = 0;
    return;
}
