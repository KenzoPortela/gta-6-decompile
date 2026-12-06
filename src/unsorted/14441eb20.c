#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441eb20.h"
#include "unsorted/14140f380.h"
#include "unsorted/144d9a260.h"

struct class_146607d90 *sub_14441eb20(void)
{
    struct class_146607d90 *v1;

    v1 = (struct class_146607d90 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607d90;
    }
    return v1;
}
