#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ec7d0.h"
#include "unsorted/140cda990.h"
#include "unsorted/144d9a260.h"

struct class_14661dd70 *sub_1443ec7d0(void)
{
    struct class_14661dd70 *v1;

    v1 = (struct class_14661dd70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661dd70;
    }
    return v1;
}
