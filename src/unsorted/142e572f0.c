#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e572f0.h"
#include "unsorted/144d9a260.h"

struct class_14638c930 *sub_142e572f0(void)
{
    struct class_14638c930 *v1;

    v1 = (struct class_14638c930 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14638c930;
    }
    return v1;
}

void sub_142e57320(uint64_t a1, struct class_14638c930 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14638c930;
    }
    return;
}
