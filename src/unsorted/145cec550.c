#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cec550.h"
#include "unsorted/14167f190.h"
#include "unsorted/1416a6640.h"
#include "unsorted/144d9a260.h"

struct class_1463236b0 *sub_145cec550(void)
{
    struct class_1463236b0 *v1;

    v1 = (struct class_1463236b0 *)sub_144d9c160(272, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463236b0;
        sub_141680630((void *)v1 + 16);
        v1->f0xf0_64 = 0;
        v1->f0xf8_32 = 0;
        v1->f0x100_64 = 0;
        v1->f0x108_32 = 0;
    }
    return v1;
}
