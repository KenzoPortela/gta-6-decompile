#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457910d0.h"
#include "unsorted/140d9c530.h"
#include "unsorted/14198c5a0.h"

void *sub_1457910d0(void)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14198c5a0(0x52d766ba);
    return *(ptr_u *)((v1 != -1 ? ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14ab83cc0) + 16 : 0) + 8);
}
