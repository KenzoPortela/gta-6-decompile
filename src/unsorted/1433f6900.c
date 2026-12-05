#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f6900.h"
#include "unsorted/14016c040.h"
#include "unsorted/141d56820.h"

void sub_1433f6900(uint32_t a1)
{
    struct class_146400e40 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14abbe948;
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14abbe948 = 0;
    }
    return;
}
