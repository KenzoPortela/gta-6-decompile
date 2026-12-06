#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440a7c0.h"
#include "unsorted/141ac2d40.h"
#include "unsorted/144d9a260.h"

struct class_146610c10 *sub_14440a7c0(void)
{
    struct class_146610c10 *v1;

    v1 = (struct class_146610c10 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610c10;
    }
    return v1;
}
