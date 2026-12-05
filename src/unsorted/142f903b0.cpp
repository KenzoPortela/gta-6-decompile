#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f903b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/141564050.h"
#include "unsorted/141a8c4b0.h"
#include "unsorted/142f791f0.h"
#include "unsorted/142f90850.h"

void class_1463b5c60::vf63(float a2, uint8_t a3)
{
    uint16_t v1;
    struct s_141564050_0 *v2;
    struct s_142f903b0_32 *v3;
    struct s_142f903b0_33 *v4;
    struct s_142f903b0_34 *v5;
    uint64_t v6;

    if ((((this->f0x10_8 & 1) == 0) | a3) != 0) {
        return;
    }
    v1 = this->f0x2942_16;
    if ((v1 >> 9) & 1) {
        return;
    }
    this->f0x2942_16 = v1 | 0x200;
    v2 = (struct s_141564050_0 *)this->vt->vf10(this);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_142f7b0a0(this) == 0) {
        return;
    }
    v3 = (struct s_142f903b0_32 *)sub_142f91360(((void *)(this->f0x2298_64)));
    if (v3 == NULL || (v3->f0x3bd_8 & 4) == 0) {
        return;
    }
    v4 = (struct s_142f903b0_33 *)this->f0x28_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        return;
    }
    v5 = (struct s_142f903b0_34 *)sub_141564050(v2);
    if (v5 != NULL) {
        sub_141a8c4b0(v5, v4);
        sub_140019720(((struct s_140019720_0 *)(((char *)((void *)v5)) + 856)), ((struct s_1400016d0_33 *)(sub_14134d000(this))));
        v6 = v5->f0x7f0_64;
        if (!((v6 >> 51) & 1)) {
            v5->f0x7f0_64 = v6 | 0x8000000000000;
        }
        v5->f0x380_32 = as_u32(a2);
    }
    return;
}
