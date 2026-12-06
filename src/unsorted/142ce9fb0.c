#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce9fb0.h"
#include "unsorted/144d9a260.h"

struct class_146358780 *sub_142ce9fb0(void)
{
    struct class_146358780 *v1;

    v1 = (struct class_146358780 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146358780;
    }
    return v1;
}
