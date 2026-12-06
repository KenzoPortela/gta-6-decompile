#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144413710.h"
#include "unsorted/1420e6d60.h"
#include "unsorted/144d9a260.h"

struct class_14660d250 *sub_144413710(void)
{
    struct class_14660d250 *v1;

    v1 = (struct class_14660d250 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660d250;
    }
    return v1;
}
