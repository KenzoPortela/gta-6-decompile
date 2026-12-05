#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c5e30.h"
#include "unsorted/144d9a260.h"

void sub_1431c5e30(void)
{
    struct class_1463d79e0 *v1;

    v1 = (struct class_1463d79e0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d79e0;
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_1431c5e60(uint64_t a1, struct class_1463d79e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d79e0;
        a2->f0x8_32 = 0;
    }
    return;
}
