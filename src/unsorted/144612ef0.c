#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144612ef0.h"
#include "unsorted/144d9a260.h"

struct class_146649ed0 *sub_144612ef0(void)
{
    struct class_146649ed0 *v1;

    v1 = (struct class_146649ed0 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146649ed0;
    }
    return v1;
}
