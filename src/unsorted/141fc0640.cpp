#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc0640.h"
#include "unsorted/140073530.h"
#include "unsorted/140518660.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1415b0340.h"

void class_14631faf0::vf2()
{
    struct s_141fc0640_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint8_t local_20[16];

    v1 = (struct s_141fc0640_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x298_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)v1)) + v3 + 648) == 0x3755f240) {
                v4 = this->f0xc_64;
                sub_140073530(((struct class_14670d520 *)(local_20)), v4, v4 >> 32);
                sub_140522670(((struct s_140014c20_0 *)(local_20)), 30, 1);
                v1 = (struct s_141fc0640_32 *)this->f0x20_64;
                break;
            }
            v3 = v3 + 4;
        } while ((uint64_t)((int64_t)v2 << 2) != v3);
    }
    if ((v1->f0x2ac_8 & 2) != 0) {
        sub_1415b0340(this);
    }
    return;
}
