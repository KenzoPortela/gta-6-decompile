#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1c560.h"
#include "unsorted/141daad20.h"
#include "unsorted/1426431a0.h"

void sub_142b1c560(uint32_t a1)
{
    struct class_146325b90 *v1;
    struct class_146325b90 *v2;

    v1 = *(ptr_u *)&g_147bdbff0;
    v1->vt->vf2(v1, a1);
    if (a1 == 1) {
        v2 = *(ptr_u *)&g_147bdbff0;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_147bdbff0 = 0;
    }
    return;
}
