#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0a010.h"
#include "unsorted/14204a8f0.h"
#include "unsorted/144d9a260.h"

struct class_146355ea0 *sub_145d0a010(void)
{
    struct class_146355ea0 *v1;

    v1 = (struct class_146355ea0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146355ea0;
    }
    return v1;
}
