#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c0bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1425543a0.h"
#include "unsorted/1442c0b90.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e6d7e0.h"

void class_1465cd790::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442c0bc0_32 *v1;
    uint32_t v2, v3;
    uint8_t local_40[10];
    uint8_t local_30[32];

    v1 = (struct s_1442c0bc0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e2dfb0(v1->f0x9c_32) == 0) {
            v2 = this->f0x11_8;
            v3 = this->f0x10_8;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_1425543a0;
            *(ptr_u *)local_40 = v1;
            *(uint16_u *)&local_40[8] = (v2 << 13) | v3;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}
