#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144416f90.h"
#include "unsorted/141b0c080.h"
#include "unsorted/144d9a260.h"

struct class_14660bb10 *sub_144416f90(void)
{
    struct class_14660bb10 *v1;

    v1 = (struct class_14660bb10 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660bb10;
    }
    return v1;
}
