#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ef82d0.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/14173ee40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e37130.h"
#include "unsorted/145647140.h"

void class_1463ae260__vf17(uint64_t a1, uint64_t a2, struct s_142ef82d0_2 *a3)
{
    struct s_14173ee40_0 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;
    struct s_142ef82d0_32 *v6;
    uint8_t local_20c8[56];
    uint32_t local_2090;
    uint32_t local_208c;
    uint128_t local_2088;
    uint8_t local_2078[16];
    uint8_t local_2068[32];
    uint8_t local_2048[8192];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab72e08;
    local_208c = 1;
    local_2090 = 0;
    *(v256_u *)local_2068 = *(v256_u *)((void *)a3 + 144);
    v2 = (uint32_t)sub_14173ee40(v1, local_2068, local_2048, 1024, &local_208c, &local_2090);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint64_u *)(*(uint64_u *)(local_20c8 + (v3 << 3) + 128) - 32) & 0xfffffffffffffff0;
        if (v4 == 0) goto continue_b9;
        local_2088 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_2088, local_2078);
        v5 = (void *)a3->f0x18_64;
        if (v5 == NULL) goto continue_b9;
        if ((uint8_t)VCALL(v5, 8)(v5, local_2078)   == 0) goto continue_b9;
        v6 = (struct s_142ef82d0_32 *)sub_144e371c0(*(uint32_u *)(v4 + 156));
        if (v6 == NULL) goto continue_b9;
        if (0.0f >= v6->f0x24_f32) {
            v6->f0x2c_32 = 0;
        }
        v6->f0x24_32 = 0x3f800000;
    continue_b9:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return;
}
