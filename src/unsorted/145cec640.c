#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cec640.h"
#include "unsorted/1416a97f0.h"
#include "unsorted/144d9a260.h"

struct class_1465a7d50 *sub_145cec640(void)
{
    struct class_1465a7d50 *v1;

    v1 = (struct class_1465a7d50 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465a7d50;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
