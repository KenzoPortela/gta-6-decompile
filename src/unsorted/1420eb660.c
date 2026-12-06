#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420eb660.h"
#include "unsorted/140879f90.h"
#include "unsorted/144d9a260.h"

struct class_146605e70 *sub_1420eb660(void)
{
    struct class_146605e70 *v1;

    v1 = (struct class_146605e70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146605e70;
    }
    return v1;
}
