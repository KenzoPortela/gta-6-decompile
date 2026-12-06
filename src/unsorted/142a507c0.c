#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a507c0.h"
#include "unsorted/144d9a260.h"

struct class_146318070 *sub_142a507c0(void)
{
    struct class_146318070 *v1;

    v1 = (struct class_146318070 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146318070;
    }
    return v1;
}

void sub_142a507f0(uint64_t a1, struct class_146318070 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146318070;
    }
    return;
}
