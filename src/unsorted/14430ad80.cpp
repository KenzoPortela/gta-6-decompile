#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430ad80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140560450.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140a53050.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14523f890.h"

void class_1465c75b0::vf4()
{
    struct s_14430ad80_32 *v1;
    uint64_t v2, v6;
    struct s_140140130_0 *v3;
    struct s_14430ad80_34 *v4;
    uint128_t v5;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_14430ad80_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
            *(uint32_u *)local_58 = 0;
            sub_140140130(v3, 0x38dbdd500, local_58);
            this->f0x31_8 = *(uint32_u *)local_58 == 0x6fa34840;
        }
    }
    local_70 = 0;
    local_78 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_70)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_78);
    if (*(uint32_u *)(this->f0x8_64 + 16) == 0) {
        v4 = (struct s_14430ad80_34 *)sub_14523f890(((void *)(this->f0x10_64)));
        *(ptr_u *)local_68 = (void *)sub_1403bdc70;
        *(uint32_u *)&local_68[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), this, 0, local_68, 16);
        *(ptr_u *)&local_58[24] = (void *)sub_1403b5120;
        v5 = *(uint128_u *)local_58;
        v6 = *(uint64_u *)&local_58[24];
        *(uint64_u *)&local_38[16] = *(uint64_u *)&local_58[16];
        *(uint64_u *)&local_38[24] = v6;
        *(uint128_u *)local_38 = v5;
        sub_140a53050(((struct s_1400199d0_0 *)(v4->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56)), 0x66492d96, local_38, 1, 0);
    }
    return;
}
