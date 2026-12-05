#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145899840.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1412953c0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/141828350.h"
#include "unsorted/142cc2450.h"
#include "unsorted/1439a8820.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145024b40.h"
#include "unsorted/145544a50.h"
#include "unsorted/1455db8cc.h"

void class_146367460::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x8_32)));
    if (v1 != 0) {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, local_18);
        sub_145899890(local_18);
    }
    return;
}

void sub_145899890(void *a1)
{
    struct s_145899890_33 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_360;
    uint8_t local_358[32];
    uint8_t local_330[32];
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[104];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_141828350(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[64] = 8192;
    *(uint32_u *)&local_238[92] = 2;
    local_360 = v2;
    *(ptr_u *)local_330 = &local_360;
    *(v256_u *)local_358 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[96] = v3;
    *(ptr_u *)&local_330[8] = (void *)sub_1439a8820;
    *(ptr_u *)&local_330[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_330[24] = (void *)sub_140004380;
    ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_310))->ctor(((struct s_1400548c0_2 *)(local_330)), ((struct s_1400548c0_2 *)(local_358)));
    sub_145024b40(((struct s_140004850_16 *)(local_238)), &local_310);
    local_310 = (uint64_t)&g_1466dea50;
    v4 = *(uint64_u *)&local_291[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_2f9[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_2f9 & 0xfffffffffffffff0);
    }
    return;
}
