#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144948130.h"
#include "unsorted/144d9a260.h"

struct class_1466a21d0 *sub_144948130(void)
{
    struct class_1466a21d0 *v1;

    v1 = (struct class_1466a21d0 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a21d0;
    }
    return v1;
}

void sub_144948160(uint64_t a1, struct class_1466a21d0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a21d0;
    }
    return;
}
