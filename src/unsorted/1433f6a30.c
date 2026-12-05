#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f6a30.h"
#include "unsorted/14016c040.h"
#include "unsorted/141d56910.h"

void sub_1433f6a30(uint32_t a1)
{
    struct class_146400f10 *v1;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14abbe950;
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14abbe950 = 0;
    }
    return;
}
