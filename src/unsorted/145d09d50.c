#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d09d50.h"
#include "unsorted/1416639b0.h"
#include "unsorted/144d9a260.h"

struct class_146357f40 *sub_145d09d50(void)
{
    struct class_146357f40 *v1;

    v1 = (struct class_146357f40 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146357f40;
    }
    return v1;
}
