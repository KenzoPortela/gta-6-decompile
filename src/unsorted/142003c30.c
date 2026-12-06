#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142003c30.h"
#include "unsorted/144d9a260.h"

struct class_1463d7aa0 *sub_142003c30(void)
{
    struct class_1463d7aa0 *v1;

    v1 = (struct class_1463d7aa0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d7aa0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0x3ecccccd;
        v1->f0x18_64 = 0;
    }
    return v1;
}
