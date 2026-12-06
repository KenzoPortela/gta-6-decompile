#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14440bb60.h"
#include "unsorted/144d9a260.h"

struct class_146610310 *sub_14440bb60(void)
{
    struct class_146610310 *v1;

    v1 = (struct class_146610310 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146610310;
    }
    return v1;
}
