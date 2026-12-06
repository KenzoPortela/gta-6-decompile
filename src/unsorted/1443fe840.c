#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fe840.h"
#include "unsorted/1420e2110.h"
#include "unsorted/144d9a260.h"

struct class_146616e30 *sub_1443fe840(void)
{
    struct class_146616e30 *v1;

    v1 = (struct class_146616e30 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146616e30;
        v1->f0x20_64 = 0;
    }
    return v1;
}
