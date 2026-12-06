#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d09f90.h"
#include "unsorted/140bdba30.h"
#include "unsorted/144d9a260.h"

struct class_146356260 *sub_145d09f90(void)
{
    struct class_146356260 *v1;

    v1 = (struct class_146356260 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356260;
        v1->f0x14_32 = 0;
    }
    return v1;
}
