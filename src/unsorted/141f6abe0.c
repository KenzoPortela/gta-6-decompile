#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6abe0.h"
#include "unsorted/14100cf90.h"
#include "unsorted/144d9a260.h"

struct class_1461b1b80 *sub_141f6abe0(void)
{
    struct class_1461b1b80 *v1;

    v1 = (struct class_1461b1b80 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461b1b80;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
