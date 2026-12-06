#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147e60.h"
#include "unsorted/140096e60.h"
#include "unsorted/140c92be0.h"
#include "unsorted/14544ed30.h"

uint64_t sub_142147e60(struct s_142147e60_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v3;
    return sub_140c92be0(a1, 1);
}
