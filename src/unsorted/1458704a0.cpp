#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458704a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/140155e40.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1407926a0.h"
#include "unsorted/14089e410.h"
#include "unsorted/1409c7a60.h"
#include "unsorted/140c29de0.h"
#include "unsorted/140c29e20.h"
#include "unsorted/140e5b240.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/14170f350.h"
#include "unsorted/141792100.h"
#include "unsorted/1418324e0.h"
#include "unsorted/141b6e3a0.h"
#include "unsorted/141b6f060.h"
#include "unsorted/141c02ba0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1458ec230.h"

void sub_1458704a0(struct class_146660a50 *a1, struct s_1458704a0_1 *a2)
{
    uint32_t v1;
    struct s_1458704a0_32 *v2;
    void *v3;

    sub_141832670(a1, a2);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v2 = (struct s_1458704a0_32 *)sub_144da6540(v1);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x10b8_64;
            if (v3 != NULL) {
                sub_141792100(((struct s_14074f330_0 *)(((char *)(v3)) + 3288))); return;
            }
        }
    } else {
        a1->f0x33c_8 = a1->f0x33c_8 | 2;
        sub_145870520(a1, *(uint32_u *)&g_149e40534);
        a1->f0x338_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_145870520(struct class_146660a50 *a1, uint128_t a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_141b6f060_0 *v3;
    v256_t v4;
    uint16_t v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint128_t local_5a8;
    uint8_t local_598[20];
    uint8_t local_578[164];
    uint8_t local_4c8[308];
    uint8_t local_388[616];
    uint64_t local_118;
    uint8_t local_110[200];

    local_5a8 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    ((void (*)(FD_ANYARGS))sub_145870730)(a1->f0x10_64,   &v1);
    *(uint32_u *)local_598 = v1;
    *(uint64_u *)&local_598[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_598)), v1);
    *(uint32_u *)&local_598[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4c8))->ctor(((struct s_140007b80_0 *)(local_598)), &local_5a8);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_4c8)), 0x3b8f078a);
    *(uint8_t *)&local_388[444] = 1;
    *(uint32_u *)&local_388[436] = a2;
    *(uint8_t *)&local_388[446] = 1;
    v2 = a1->f0x240_32;
    if ((uint8_t)sub_14501bbd0(v2, a1->f0x290_8) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141b6f060_0 *)sub_144de7c70(v2);
        if (v3 != NULL) {
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_598))->ctor_4(v3, 0);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_598)), *(float_u *)&g_149e40530 * 0.017453292f);
            *(uint32_u *)&local_4c8[304] = *(uint32_u *)&local_598[16];
            sub_140792d60(((struct class_1464029b0 *)(local_388)), ((struct s_140792d60_1 *)(local_578)));
            v4 = *(v256_u *)&local_578[132];
            *(v256_u *)&local_388[112] = *(v256_u *)&local_578[112];
            *(v256_u *)&local_388[132] = v4;
            sub_1458ec230(((struct s_14040bf10_0 *)(local_4c8)), v3);
        }
    }
    *(uint8_t *)&local_388[445] = (uint8_t)sub_141b6f060(v3);
    *(uint8_t *)&local_110[35] = *(uint8_t *)&local_110[35] | 0x10;
    *(uint32_u *)&local_110[196] = 1000;
    *(ptr_u *)&local_388[608] = (void *)sub_1411f7dc0;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4c8)), 0);
    *(ptr_u *)local_4c8 = (void *)&g_1466e1680;
    v5 = *(uint16_u *)&local_110[18];
    if (v5 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_110[8])), v5);
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_118;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_118);
    }
    return;
}

void sub_145870730(struct s_145870730_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14170f600_0 *v3;
    struct s_145870730_32 *v5;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    if (sub_144d9f7c0(v1) == 0) {
        return;
    }
    sub_140c29de0(&local_2c, v1);
    v2 = ((uint64_t)(sub_140c29e20(local_2c)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14170f600_0 *)sub_144eda700(v1);
    v4 = sub_14170f600(v3);
    v5 = ((struct s_14005c700_43 *)(*(ptr_u *)v2));
    return;
}
