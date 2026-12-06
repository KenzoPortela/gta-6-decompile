#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446123b0.h"
#include "unsorted/144d9a260.h"

struct class_14664a350 *sub_1446123b0(void)
{
    struct class_14664a350 *v1;

    v1 = (struct class_14664a350 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664a350;
    }
    return v1;
}

void sub_1446123f0(uint64_t a1, struct class_14664a350 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664a350;
    }
    return;
}
