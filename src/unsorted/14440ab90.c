#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440ab90.h"
#include "unsorted/144d9a260.h"

struct class_146610a30 *sub_14440ab90(void)
{
    struct class_146610a30 *v1;

    v1 = (struct class_146610a30 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610a30;
    }
    return v1;
}
