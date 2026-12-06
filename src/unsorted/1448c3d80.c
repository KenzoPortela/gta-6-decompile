#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c3d80.h"
#include "unsorted/144d9a260.h"

struct class_1466940b8 *sub_1448c3d80(void)
{
    struct class_1466940b8 *v1;

    v1 = (struct class_1466940b8 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466940b8;
    }
    return v1;
}

void sub_1448c3db0(uint64_t a1, struct class_1466940b8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1466940b8;
    }
    return;
}
