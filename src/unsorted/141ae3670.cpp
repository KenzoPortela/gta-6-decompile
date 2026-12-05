#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ae3670.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/141ae3840.h"
#include "unsorted/141ae3910.h"
#include "unsorted/141ae3a50.h"
#include "unsorted/141ae3a80.h"
#include "unsorted/1423af3d0.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/1453defa0.h"
#include "unsorted/145830610.h"
#include "unsorted/1458306b0.h"

int32_t class_1463985b0::vf10(struct class_146399310 *a2, struct s_1400ca9a0_35 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_141ae3670_32 *v5;
    uint32_t v6, v7, v8, v9;
    uint8_t local_a8[16];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_141ae3840(((struct s_1409ab5e0_0 *)(local_a8)), 0);
    if ((uint8_t)sub_1453df180(*(uint16_u *)local_a8, ((void *)(*(uint64_u *)&local_a8[8]))) == 0) {
        return 0;
    }
    v1 = a6;
    v2 = a5;
    v3 = ((char *)((void *)a2)) + 0x2918;
    *(uint128_u *)v3 = *(uint128_u *)local_a8;
    a2->f0x2910_32 = a3->f0x28_32;
    v4 = this->vt->vf6(this);
    if ((uint8_t)this->vt->vf7(this)   != 0) {
        a2->f0x2914_32 = (uint32_t)sub_1458306b0();
    }
    if ((uint32_t)this->vt->vf11(this, a2, a3, v2, v1, a4, (uint8_t)v4)   != -1) {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000;
        *(ptr_u *)local_88 = this;
        *(ptr_u *)local_98 = this;
        v8 = v7 | v6;
        *(uint32_u *)&local_88[8] = v8;
        *(uint32_u *)&local_98[8] = v8;
        *(ptr_u *)local_58 = local_88;
        *(ptr_u *)&local_58[8] = (void *)sub_142f2d680;
        *(ptr_u *)&local_58[16] = (void *)sub_1423b0af0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_141ae4270(((struct s_1409ab5e0_0 *)(local_a8)), ((struct s_140007b80_0 *)(local_58)));
        *(ptr_u *)local_78 = local_98;
        *(ptr_u *)&local_78[8] = (void *)sub_142f2d6e0;
        *(ptr_u *)&local_78[16] = (void *)sub_1423b0af0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_141ae4350(((struct s_1409ab5e0_0 *)(local_a8)), ((struct s_140007b80_0 *)(local_78)));
        sub_141ae3a50(a2, this->f0x8_32, a3->f0x28_32, a2->f0x253c_32);
        sub_145830610(a2->f0x2914_32);
        v9 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
    } else {
        VCALL(a2, 15)(a2);
        sub_140beb460(((struct s_1409ab5e0_0 *)(v3)));
        sub_141ae3910(((struct s_141ae3910_0 *)(((char *)((void *)a2)) + 9136)));
        v9 = 0;
    }
    return v9;
}
