#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0a210.h"
#include "unsorted/14373a140.h"
#include "unsorted/144d9a260.h"

struct class_146355060 *sub_145d0a210(void)
{
    struct class_146355060 *v1;

    v1 = (struct class_146355060 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146355060;
        v1->f0x14_32 = 0;
    }
    return v1;
}
