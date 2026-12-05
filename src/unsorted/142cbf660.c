#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf660.h"
#include "unsorted/144d9a260.h"

void sub_142cbf660(void)
{
    struct class_146368540 *v1;

    v1 = (struct class_146368540 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368540;
    }
    return;
}

void sub_142cbf690(uint64_t a1, struct class_146368540 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146368540;
    }
    return;
}
