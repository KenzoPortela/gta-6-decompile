#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bf060.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14008eee0.h"

void sub_1455bf060(struct s_1455bf060_0 *a1)
{
    struct s_1455bf060_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455bf060_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (v1->f0x118_32 & 0xfffffeff) | ((uint32_t)(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) << 8);
        v1->f0x118_16 = v2;
        if (a1->f0x30_8 == 14) {
            v1->f0x118_16 = (v2 & 0xfffff700) | 0xff;
        }
    }
    return;
}
