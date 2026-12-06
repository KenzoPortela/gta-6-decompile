#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14460e820.h"
#include "unsorted/140347ca0.h"
#include "unsorted/144d9a260.h"

struct class_14664b9d0 *sub_14460e820(void)
{
    struct class_14664b9d0 *v1;

    v1 = (struct class_14664b9d0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664b9d0;
        v1->f0x10_64 = 0;
    }
    return v1;
}
