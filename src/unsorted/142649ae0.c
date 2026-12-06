#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142649ae0.h"
#include "unsorted/140cb7290.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/144d9a260.h"

struct class_146662050 *sub_142649ae0(struct class_146662050 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = (void *)&g_146662050;
    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(a1, 72);
    }
    return a1;
}
