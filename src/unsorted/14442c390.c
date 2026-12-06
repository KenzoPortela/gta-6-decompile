#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442c390.h"
#include "unsorted/144d9a260.h"

struct class_146600e30 *sub_14442c390(void)
{
    struct class_146600e30 *v1;

    v1 = (struct class_146600e30 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146600e30;
    }
    return v1;
}
