#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429c95f0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/1428a13e0.h"
#include "unsorted/144d9a260.h"

struct class_14630b370 *sub_1429c95f0(void)
{
    struct class_14630b370 *v1;

    v1 = (struct class_14630b370 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630b370;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        sub_140cf22c0((void *)v1 + 56);
    }
    return v1;
}
