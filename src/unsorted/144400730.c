#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144400730.h"
#include "unsorted/1420e2c90.h"
#include "unsorted/144d9a260.h"

struct class_146615d10 *sub_144400730(void)
{
    struct class_146615d10 *v1;

    v1 = (struct class_146615d10 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146615d10;
    }
    return v1;
}
