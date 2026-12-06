#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fe710.h"
#include "unsorted/1420e1de0.h"
#include "unsorted/144d9a260.h"

struct class_146616f50 *sub_1443fe710(void)
{
    struct class_146616f50 *v1;

    v1 = (struct class_146616f50 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146616f50;
        v1->f0x20_64 = 0;
    }
    return v1;
}
