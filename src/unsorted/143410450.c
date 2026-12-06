#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143410450.h"
#include "unsorted/14041fe20.h"
#include "unsorted/144d9a260.h"

struct class_14640af60 *sub_143410450(void)
{
    struct class_14640af60 *v1;

    v1 = (struct class_14640af60 *)sub_144d9c160(184, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14640af60;
        v1->f0x8_64 = 0x4100000040000000;
        v1->f0x10_32 = 0x41800000;
    }
    return v1;
}
