#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae6020.h"
#include "unsorted/1416a9730.h"
#include "unsorted/144d9a260.h"

struct class_14632c7b0 *sub_142ae6020(void)
{
    struct class_14632c7b0 *v1;

    v1 = (struct class_14632c7b0 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c7b0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
