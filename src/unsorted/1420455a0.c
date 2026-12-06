#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420455a0.h"
#include "unsorted/144d9a260.h"

struct class_1464fb210 *sub_1420455a0(void)
{
    struct class_1464fb210 *v1;

    v1 = (struct class_1464fb210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464fb210;
    }
    return v1;
}
