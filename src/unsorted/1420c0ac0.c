#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0ac0.h"
#include "unsorted/141a41870.h"
#include "unsorted/144d9a260.h"

struct class_1465d8110 *sub_1420c0ac0(void)
{
    struct class_1465d8110 *v1;

    v1 = (struct class_1465d8110 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d8110;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
