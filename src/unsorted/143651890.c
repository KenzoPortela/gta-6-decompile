#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143651890.h"
#include "unsorted/140070370.h"
#include "unsorted/144d9a260.h"

struct class_146483000 *sub_143651890(void)
{
    struct class_146483000 *v1;

    v1 = (struct class_146483000 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146483000;
        v1->f0x8_64 = 0x1e0000000a;
        v1->f0x10_32 = 35;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
