#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e533a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140114490.h"
#include "unsorted/14045ca60.h"
#include "unsorted/14101e810.h"
#include "unsorted/1412953c0.h"
#include "unsorted/1444f3f60.h"
#include "unsorted/144b34a20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e52860.h"
#include "unsorted/145024b40.h"
#include "unsorted/145203960.h"
#include "unsorted/145544a50.h"
#include "unsorted/145953540.h"
#include "unsorted/1459a9cc0.h"

int32_t sub_145e533a0(struct s_145e533a0_0 *a1, struct s_145e533a0_1 *a2)
{
    struct s_145e533a0_32 *v1;
    struct s_145e533a0_33 *v2;
    uint128_t v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_38d;
    uint32_t local_38c;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[32];
    uint8_t local_330[32];
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[56];

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        return 0;
    }
    if (a2 != NULL) {
        v1 = (struct s_145e533a0_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_145e533a0_33 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 221, 1);
            if (v2 != NULL) {
                return sub_144b34a20(v2->f0x43c_32, v2->f0x46e_8);
            }
        }
    }
    local_38d = 0;
    local_388 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_388, &local_378);
    local_38c = 28;
    sub_141023880(((struct s_140aacd50_33 *)(local_238)), &local_38c, 1);
    v3 = local_378;
    *(ptr_u *)local_368 = &local_38d;
    *(ptr_u *)&local_368[8] = &local_378;
    *(ptr_u *)local_330 = local_368;
    *(ptr_u *)&local_330[8] = (void *)sub_1444f3f60;
    *(ptr_u *)&local_330[16] = (void *)sub_1459aa0d0;
    *(ptr_u *)&local_330[24] = (void *)sub_145955790;
    *(uint128_t *)&local_238[32] = v3;
    *(uint64_u *)&local_238[48] = 0x142480000;
    *(v256_u *)local_358 = v256(0, 0, 0, 0);
    ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_310))->ctor(((struct s_1400548c0_2 *)(local_330)), ((struct s_1400548c0_2 *)(local_358)));
    sub_145024b40(((struct s_140004850_16 *)(local_238)), &local_310);
    v4 = ((uint64_t)local_238 & 0xffffffffffffff00) | local_38d;
    local_310 = (uint64_t)&g_1466dea50;
    v5 = *(uint64_u *)&local_291[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_2f9[81];
    if (v6 == 0) {
        return v4;
    }
    ((fn_t)v6)((uint64_t)local_2f9 & 0xfffffffffffffff0);
    return v4;
}
