#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa0c40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140219500.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1416cf400.h"
#include "unsorted/142a99240.h"
#include "unsorted/142aa0c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/145212d60.h"

void class_14631f5e0::vf4(struct s_140188290_32 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    if ((uint8_t)sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, ((void *)(*(uint64_u *)&g_14ab56e38))) == 0) {
        return;
    }
    this->f0x10_32 = 13;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 256;
    this->f0x2a_8 = 1;
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    if ((uint8_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), ((void *)(a3 + 24)), ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8))) != 0) {
        v1 = ((uint64_t)(sub_1416cf710(a2)));
        v2 = sub_145213ab0(((struct class_14631d910 *)(*(uint64_u *)(((char *)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64))))) + 424))));
        sub_142a9dc20(((struct class_14631d8c0 *)(this)), a2, ((void *)(v1)), ((void *)(v2)), v1 != v2, 750);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v3 = *(uint64_u *)&local_1f8[216];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
