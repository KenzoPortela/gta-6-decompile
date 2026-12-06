#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14238da00.h"
#include "unsorted/144d9a260.h"

struct class_1461cc120 *sub_14238da00(void)
{
    struct class_1461cc120 *v1;

    v1 = (struct class_1461cc120 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461cc120;
    }
    return v1;
}

void sub_14238da30(uint64_t a1, struct class_1461cc120 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461cc120;
    }
    return;
}
