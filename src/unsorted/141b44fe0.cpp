#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b44fe0.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1406ecc50.h"
#include "unsorted/141785aa0.h"
#include "unsorted/141b45050.h"
#include "unsorted/142ad5330.h"

void class_1463295c0::vf1(void *a2)
{
    struct s_141b44fe0_32 *v1;
    uint64_t v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
    if ((uint8_t)sub_141785aa0(this->f0x8_8, ((struct s_1400010f0_32 *)(v1))) == 0) {
        v2 = sub_1406ecc50(v1->f0x10_32);
        if (v2 != 0) {
            local_30 = v2;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_142ad5330;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_141b45050(((struct s_140007b80_0 *)(local_28)));
        }
    }
    return;
}
