#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cec690.h"
#include "unsorted/14204b410.h"
#include "unsorted/144d9a260.h"

struct class_146356920 *sub_142cec690(void)
{
    struct class_146356920 *v1;

    v1 = (struct class_146356920 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356920;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
