#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143172b70.h"
#include "unsorted/144d9a260.h"

struct class_1463d2790 *sub_143172b70(void)
{
    struct class_1463d2790 *v1;

    v1 = (struct class_1463d2790 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d2790;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_143172ba0(uint64_t a1, struct class_1463d2790 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d2790;
        a2->f0x8_32 = 0;
    }
    return;
}
