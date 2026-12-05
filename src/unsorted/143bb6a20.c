#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb6a20.h"
#include "unsorted/14196a530.h"

void sub_143bb6a20(void)
{
    struct class_146530c88 *v1;

    v1 = *(ptr_u *)&g_14929bbc0;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_14929bbc0 = 0;
    }
    return;
}
