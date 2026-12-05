#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b7c80.h"
#include "unsorted/14072fac0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/141cc48e0.h"
#include "unsorted/143a8cdc0.h"

int8_t sub_1443b7c80(struct s_1443b7c80_0 *a1, struct s_143a91120_0 *a2)
{
    uint64_t v1;

    v1 = sub_140b8fe70(a1->f0x4_32, 9);
    if ((uint32_t)v1 != 2) {
        if ((uint32_t)v1 != 1) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_143a91110)(a2, a1->f0x4_32,   &v1);
    }
    a1->f0x4_32 = 0;
    return 1;
}
