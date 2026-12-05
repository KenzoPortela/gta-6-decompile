#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14445ab90.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140413b30.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/141295390.h"
#include "unsorted/1412953a0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144feb6a0.h"

int16_t sub_14445ab90(struct s_14445ab90_0 *a1)
{
    a1->f0x470_64 = 0x20000c0;
    a1->f0x478_64 = 0xffffffffffffffff;
    a1->f0x48c_8 = 14;
    a1->f0x480_64 = 0;
    return sub_140413b30(a1);
}

int16_t sub_14445abc0(void *a1, void *a2, uint64_t a3, struct s_1412953a0_1 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140f0a560_0 *v2;
    uint128_t local_548;
    uint128_t local_538;
    uint8_t local_528[1264];

    v1 = a5;
    sub_140f0a580(local_528);
    v2 = (struct s_140f0a560_0 *)sub_144febb80(local_528);
    local_538 = *(uint128_t *)a2;
    local_548 = *(uint128_t *)a1;
    sub_140f0a560(v2, &local_548, &local_538);
    sub_144f65500(v2, a3, v1, 0);
    sub_141295390(local_528, a4);
    return sub_14445ab90(local_528);
}
