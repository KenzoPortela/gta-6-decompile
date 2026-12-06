#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144602ea0.h"
#include "unsorted/144d9a260.h"

struct class_14664fd90 *sub_144602ea0(void)
{
    struct class_14664fd90 *v1;

    v1 = (struct class_14664fd90 *)sub_144d9c160(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664fd90;
    }
    return v1;
}
