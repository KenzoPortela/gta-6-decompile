#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144398200.h"
#include "unsorted/141bd1d80.h"
#include "unsorted/144d9a260.h"

struct class_1465ef800 *sub_144398200(void)
{
    struct class_1465ef800 *v1;

    v1 = (struct class_1465ef800 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ef800;
        v1->f0x14_32 = 0;
    }
    return v1;
}
