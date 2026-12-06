#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fa330.h"
#include "unsorted/144d9a260.h"

struct class_146618010 *sub_1443fa330(void)
{
    struct class_146618010 *v1;

    v1 = (struct class_146618010 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146618010;
    }
    return v1;
}
