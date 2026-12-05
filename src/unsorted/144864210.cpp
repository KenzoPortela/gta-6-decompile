#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144864210.h"
#include "unsorted/140001000.h"
#include "unsorted/1400552e0.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140177370.h"
#include "unsorted/14183b4c0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/145abfcc0.h"

void class_1466833b0::vf12(struct s_1400016d0_33 *a2)
{
    struct s_144864210_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4, v5;
    uint8_t local_30[24];

    if (a2 == NULL || a2->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_144864210_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14183b4c0(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x3c_32;
    v4 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v3, 289)));
    if (v4 != 0) {
        if (this->f0x10_32 == -1) {
            v5 = 0xffffffff;
        } else {
            v6 = *(uint32_u *)&g_149eddca0 + 1;
            *(uint32_u *)&g_149eddca0 = v6;
            this->f0x10_32 = v6;
            v5 = v6;
        }
        sub_140177370(((struct s_140177370_0 *)(local_30)), v4, v5, 8);
        sub_145abfcc0(v2, ((struct s_140014c50_0 *)(local_30)), 0, 8);
    }
    return;
}
