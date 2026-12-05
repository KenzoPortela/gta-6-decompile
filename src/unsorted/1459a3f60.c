#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459a3f60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141c9e400.h"
#include "unsorted/144bf9c50.h"
#include "unsorted/1455db8cc.h"

void sub_1459a3f60(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_1459a3f80(&local_8);
    return;
}

void sub_1459a3f80(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    local_40 = v1;
    if (v1 != 0) {
        *(uint64_u *)local_38 = a1;
        *(ptr_u *)&local_38[8] = &local_40;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_144bfaef0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_141c9e400(local_28);
    }
    return;
}
