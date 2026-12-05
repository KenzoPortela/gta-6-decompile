#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425150f0.h"
#include "unsorted/144d9a260.h"

void sub_1425150f0(void)
{
    struct class_1461fc680 *v1;

    v1 = (struct class_1461fc680 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461fc680;
        v1->f0x18_32 = 0;
    }
    return;
}

void sub_142515120(uint64_t a1, struct class_1461fc680 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461fc680;
        a2->f0x18_32 = 0;
    }
    return;
}
