#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8ad30.h"
#include "unsorted/143725ec0.h"
#include "unsorted/144d9a260.h"

struct class_1464f2f30 *sub_145d8ad30(void)
{
    struct class_1464f2f30 *v1;

    v1 = (struct class_1464f2f30 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1464f2f30;
    }
    return v1;
}
