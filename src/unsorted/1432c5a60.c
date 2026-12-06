#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c5a60.h"
#include "unsorted/141b79200.h"
#include "unsorted/144d9a260.h"

struct class_1463e9f20 *sub_1432c5a60(void)
{
    struct class_1463e9f20 *v1;

    v1 = (struct class_1463e9f20 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e9f20;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
