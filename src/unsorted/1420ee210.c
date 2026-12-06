#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ee210.h"
#include "unsorted/140d39770.h"
#include "unsorted/144d9a260.h"

struct class_146600830 *sub_1420ee210(void)
{
    struct class_146600830 *v1;

    v1 = (struct class_146600830 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146600830;
    }
    return v1;
}
