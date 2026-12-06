#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bf2de0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006000.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142bea680.h"
#include "unsorted/143bf2ea0.h"

uint64_t class_14633f160::vf3(void *a2)
{
    struct s_1400746e0_0 *v1;
    struct s_143bf2de0_32 *v2;
    uint32_t v3, v4, v6;
    uint8_t v5;
    uint16_t v7;
    uint32_t local_4c;
    uint8_t local_48[22];
    uint8_t local_30[32];

    v1 = (struct s_1400746e0_0 *)(uint64_t)((uint32_t)this->f0x8_8 ^ 1);
    v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x30_32;
    if (((uint32_t)28 >> (v3 & 0x1f)) & 1) {
        v1 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2);
        if (v1 != NULL) {
            local_4c = 0xffffffff;
            v1 = (struct s_1400746e0_0 *)sub_1400746e0(v1, this->f0xc_32, &local_4c);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v4 = this->f0x10_32;
                v5 = this->f0x14_8;
                v6 = local_4c;
                v7 = this->f0x15_16;
                *(ptr_u *)local_48 = v2;
                *(uint32_u *)&local_48[8] = v6;
                *(uint8_t *)&local_48[12] = v5;
                *(ptr_u *)local_30 = local_48;
                *(ptr_u *)&local_30[8] = (void *)sub_143bf2ea0;
                *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                *(uint32_u *)&local_48[16] = v4;
                *(uint16_u *)&local_48[20] = v7;
                v1 = (struct s_1400746e0_0 *)sub_1402e5b80(4, local_30);
            }
        }
    } else {
        v1 = (struct s_1400746e0_0 *)(uint64_t)v3;
    }
    return (uint64_t)v1;
}
