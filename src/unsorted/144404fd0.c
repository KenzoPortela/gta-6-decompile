#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144404fd0.h"
#include "unsorted/1420e3b60.h"
#include "unsorted/144d9a260.h"

struct class_1466136d0 *sub_144404fd0(void)
{
    struct class_1466136d0 *v1;

    v1 = (struct class_1466136d0 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466136d0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
