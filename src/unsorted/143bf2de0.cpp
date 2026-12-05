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

void class_14633f160::vf3(void *a2)
{
    struct s_143bf2de0_32 *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v5;
    uint8_t v4;
    uint16_t v6;
    uint32_t local_4c;
    uint8_t local_48[22];
    uint8_t local_30[32];

    v1 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)this->f0x8_8 ^ 1) << 3))));
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
        if (v2 != NULL) {
            local_4c = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v2, this->f0xc_32, &local_4c) != 0) {
                v3 = this->f0x10_32;
                v4 = this->f0x14_8;
                v5 = local_4c;
                v6 = this->f0x15_16;
                *(ptr_u *)local_48 = v1;
                *(uint32_u *)&local_48[8] = v5;
                *(uint8_t *)&local_48[12] = v4;
                *(ptr_u *)local_30 = local_48;
                *(ptr_u *)&local_30[8] = (void *)sub_143bf2ea0;
                *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                *(uint32_u *)&local_48[16] = v3;
                *(uint16_u *)&local_48[20] = v6;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}
