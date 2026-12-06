#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0b40.h"
#include "unsorted/144d9a260.h"

struct class_1465d80d0 *sub_1420c0b40(void)
{
    struct class_1465d80d0 *v1;

    v1 = (struct class_1465d80d0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d80d0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
