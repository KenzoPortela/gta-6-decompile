#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e49100.h"
#include "unsorted/1420e0ac0.h"
#include "unsorted/144d9a260.h"

struct class_14661ad70 *sub_145e49100(void)
{
    struct class_14661ad70 *v1;

    v1 = (struct class_14661ad70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661ad70;
    }
    return v1;
}
