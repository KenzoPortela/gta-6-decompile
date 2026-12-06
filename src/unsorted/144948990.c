#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144948990.h"
#include "unsorted/144d9a260.h"

struct class_1466a2110 *sub_144948990(void)
{
    struct class_1466a2110 *v1;

    v1 = (struct class_1466a2110 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2110;
    }
    return v1;
}

void sub_1449489c0(uint64_t a1, struct class_1466a2110 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466a2110;
    }
    return;
}
