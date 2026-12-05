#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f8b90.h"
#include "unsorted/140066af0.h"
#include "unsorted/140233970.h"

void *sub_1453f8b90(struct s_1453f8b90_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x224_8 & 4) == 0) {
        return sub_140233a50(*(uint64_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 96));
    }
    v1 = a1->f0x264_32;
    return (void *)(v1 != -1 ? *(uint64_u *)&g_149e40b30 + ((uint64_t)v1 << 9) + 16 : 0);
}
