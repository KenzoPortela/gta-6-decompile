#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e508c0.h"
#include "unsorted/14442c7c0.h"
#include "unsorted/144d9a260.h"

struct class_146600d70 *sub_145e508c0(void)
{
    struct class_146600d70 *v1;

    v1 = (struct class_146600d70 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146600d70;
    }
    return v1;
}
