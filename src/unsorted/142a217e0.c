#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a217e0.h"
#include "unsorted/141033690.h"
#include "unsorted/144d9a260.h"

struct class_146317120 *sub_142a217e0(void)
{
    struct class_146317120 *v1;

    v1 = (struct class_146317120 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146317120;
        *(uint32_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
