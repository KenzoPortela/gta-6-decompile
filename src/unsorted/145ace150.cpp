#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ace150.h"
#include "unsorted/140001000.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140f22120.h"
#include "unsorted/1412eab00.h"
#include "unsorted/141d2c210.h"
#include "unsorted/145524260.h"
#include "unsorted/145895290.h"
#include "unsorted/145ace250.h"
#include "unsorted/145ace430.h"

void class_1466e14f0::sub_145ace150(struct s_141d2c210_0 *a2, struct s_1412eab00_33 *a3, struct s_1401d36d0_35 *a4)
{
    struct s_141d2c210_1 *v1;
    uint64_t v2, v3;
    uint32_t local_8c;
    uint8_t local_88[48];
    uint8_t local_58[31];

    v1 = (struct s_141d2c210_1 *)a3->f0x10_64;
    if (v1 != NULL) {
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0x3f80000000000000;
        *(uint128_t *)&local_88[16] = 0;
        *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x1ffff;
        sub_145524260(((struct s_142b7ddb0_1 *)(local_58)), 0);
        *(uint32_u *)&local_58[24] = 0;
        *(uint16_u *)&local_58[28] = 255;
        *(uint8_t *)&local_58[30] = 0;
        if ((uint8_t)sub_145ace430(a3, ((struct s_1402da0c0_46 *)(local_88))) != 0) {
            v2 = sub_145895290(((struct s_1403454d0_1 *)(a3)));
            this->vt->vf15(this, &local_8c, v1, v2);
            v3 = ((uint64_t)(sub_145ace250(a3, 0)));
            sub_141d2c210(a2, v1, ((struct s_1402da0c0_46 *)(local_88)), a4, local_8c, v3);
        }
    }
    return;
}
