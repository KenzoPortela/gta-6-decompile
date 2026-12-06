#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207a850.h"
#include "unsorted/1416ae740.h"
#include "unsorted/144d9a260.h"

struct class_14652cf10 *sub_14207a850(void)
{
    struct class_14652cf10 *v1;

    v1 = (struct class_14652cf10 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652cf10;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
