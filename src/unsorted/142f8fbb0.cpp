#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f8fbb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140101200.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14063a740.h"
#include "unsorted/1412ea550.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/14182ccd0.h"
#include "unsorted/142533cd0.h"
#include "unsorted/142fb0350.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145d24b80.h"

void class_1463b4f30::vf46(uint8_t a2)
{
    struct s_142f8fbb0_32 *v1;
    struct s_142f8fbb0_33 *v2;
    struct s_142f8fbb0_34 *v3;
    uint32_t v4;
    struct s_145d24b80_1 *v5;
    uint8_t local_5a[1];
    uint8_t local_59[1];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[5];
    uint8_t local_40[32];

    sub_1412ea550(((struct class_1463b5c60 *)(this)), &local_50, &local_58);
    if ((uint8_t)sub_14182ccd0(((struct class_1463b5c60 *)(this)), local_50, ((struct s_1415a2750_1 *)(local_58)), local_59, ((uint64_t)(local_5a))) == 0) {
        if ((this->f0x10_8 & 1) != 0) {
            v1 = (struct s_142f8fbb0_32 *)this->f0x28_64;
        } else {
            v1 = (struct s_142f8fbb0_32 *)sub_14134d000(this);
        }
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = (struct s_142f8fbb0_33 *)sub_1451cada0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x48_8 = v2->f0x48_8 | 0x20;
            }
        }
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
    v4 = (uint32_t)(((uint64_t)this - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_48 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    *(uint8_t *)&local_48[4] = a2;
    *(ptr_u *)local_40 = local_48;
    *(ptr_u *)&local_40[8] = (void *)sub_142fb10b0;
    *(ptr_u *)&local_40[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    this->vt->vf20(this, this->f0x2298_64);
    v5 = (struct s_145d24b80_1 *)this->f0x2298_64;
    if (v5 != NULL && (int8_t)this->f0x1d_8 > -1) {
        this->sub_145d24b80(v5);
        this->f0x18_64 = this->f0x18_64 | 0x800000000000;
    }
    return;
}
