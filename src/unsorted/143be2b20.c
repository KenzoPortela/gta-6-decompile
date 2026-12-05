#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be2b20.h"
#include "unsorted/140007210.h"
#include "unsorted/140acc3f0.h"
#include "unsorted/140acc9a0.h"
#include "unsorted/140e76e50.h"
#include "unsorted/140f6b330.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144eea110.h"

int32_t sub_143be2b20(struct s_143be2b20_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_6a0;
    uint8_t local_698[16];
    uint8_t local_688[292];
    uint8_t local_558[1312];

    sub_144eea110(local_558, *(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), 1);
    sub_140acc3f0(local_558, local_688, 0);
    if (*(uint32_u *)&local_688[272] == 0 || *(uint32_u *)&local_688[276] == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&local_688[288];
        v3 = sub_140acc9a0(local_688);
        sub_140f6b510(local_688, local_698);
        sub_144e3ba40(*(uint64_u *)&local_688[264], &local_6a0);
        v1 = (uint32_t)sub_140e76e70(a1, local_6a0, v3, v2);
    }
    return v1;
}
