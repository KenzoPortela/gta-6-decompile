#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436434d0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/144d9a260.h"

struct class_146483d60 *sub_1436434d0(void)
{
    struct class_146483d60 *v1;

    v1 = (struct class_146483d60 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146483d60;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
