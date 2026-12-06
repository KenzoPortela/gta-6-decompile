#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b63550.h"
#include "unsorted/1416a9b40.h"
#include "unsorted/144d9a260.h"

struct class_14652cee0 *sub_143b63550(void)
{
    struct class_14652cee0 *v1;

    v1 = (struct class_14652cee0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652cee0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
    }
    return v1;
}
