#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd6250.h"
#include "unsorted/140003340.h"
#include "unsorted/14113d760.h"
#include "unsorted/143b92c10.h"
#include "unsorted/145326a80.h"

void sub_141bd6250(struct s_141bd6250_0 *a1, struct s_141bd6250_1 *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6;
    uint128_t local_48;

    v1 = (uint8_t)sub_143b93f70(a1, 16, a3, a4);
    v2 = a2->f0x10_32;
    v3 = ((-(uint32_t)v1 ^ v2) & 2) ^ ((v2 & 0xfffffffe) | v1);
    a2->f0x10_32 = v3;
    v4 = (v3 & 0xfffffffb) + ((uint64_t)(uint8_t)sub_143b93f70(a1, 128, a3, a4) << 2);
    a2->f0x10_32 = v4;
    if (v1 != 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(uint8_t)sub_143b93f70(a1, 512, a3, a4) << 3;
    }
    v6 = (v4 & 0xfffffff7) | v5;
    a2->f0x10_32 = v6;
    local_48 = *(uint128_t *)((void *)a2 + 112);
    if (((a1 != NULL) & (uint8_t)sub_145326a80(&local_48)) == 1 && (a1->f0x60_8 & 2) != 0) {
        a2->f0x10_32 = v6 | 2;
    }
    return;
}
