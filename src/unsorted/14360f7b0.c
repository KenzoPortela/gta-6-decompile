#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360f7b0.h"
#include "unsorted/144d9a260.h"

void sub_14360f7b0(void)
{
    struct class_146479440 *v1;

    v1 = (struct class_146479440 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146479440;
    }
    return;
}

void sub_14360f7e0(uint64_t a1, struct class_146479440 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146479440;
    }
    return;
}
