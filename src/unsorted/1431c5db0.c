#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c5db0.h"
#include "unsorted/144d9a260.h"

struct class_1463d7a10 *sub_1431c5db0(void)
{
    struct class_1463d7a10 *v1;

    v1 = (struct class_1463d7a10 *)sub_144d9c160(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d7a10;
    }
    return v1;
}

void sub_1431c5de0(uint64_t a1, struct class_1463d7a10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d7a10;
    }
    return;
}
