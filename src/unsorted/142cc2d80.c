#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc2d80.h"
#include "unsorted/144d9a260.h"

struct class_146366e80 *sub_142cc2d80(void)
{
    struct class_146366e80 *v1;

    v1 = (struct class_146366e80 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146366e80;
    }
    return v1;
}

void sub_142cc2db0(uint64_t a1, struct class_146366e80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146366e80;
    }
    return;
}
