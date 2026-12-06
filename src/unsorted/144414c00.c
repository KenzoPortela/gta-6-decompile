#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144414c00.h"
#include "unsorted/141287960.h"
#include "unsorted/144d9a260.h"

struct class_14660ca10 *sub_144414c00(void)
{
    struct class_14660ca10 *v1;

    v1 = (struct class_14660ca10 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660ca10;
    }
    return v1;
}
