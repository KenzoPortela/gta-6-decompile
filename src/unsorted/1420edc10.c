#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420edc10.h"
#include "unsorted/144d9a260.h"

struct class_146600d10 *sub_1420edc10(void)
{
    struct class_146600d10 *v1;

    v1 = (struct class_146600d10 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146600d10;
    }
    return v1;
}
