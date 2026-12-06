#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4f5e0.h"
#include "unsorted/144426140.h"
#include "unsorted/144d9a260.h"

struct class_146604550 *sub_145e4f5e0(void)
{
    struct class_146604550 *v1;

    v1 = (struct class_146604550 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146604550;
    }
    return v1;
}
