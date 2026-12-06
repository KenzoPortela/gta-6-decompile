#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14316f9c0.h"
#include "unsorted/144d9a260.h"

struct class_1463d2b70 *sub_14316f9c0(void)
{
    struct class_1463d2b70 *v1;

    v1 = (struct class_1463d2b70 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d2b70;
    }
    return v1;
}

void sub_14316f9f0(uint64_t a1, struct class_1463d2b70 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d2b70;
    }
    return;
}
