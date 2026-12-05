#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fc940.h"
#include "unsorted/140007d70.h"
#include "unsorted/14018d860.h"
#include "unsorted/1411963a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144f86e10.h"
#include "unsorted/1454c7be0.h"

void class_14662a160::vf29()
{
    uint128_t v1;
    float v2;
    uint64_t v3;
    struct s_1420fc940_34 *v4, *v6;
    struct s_1454c7be0_0 *v5;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 20))), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), local_3c);
    local_38 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_38, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_28,   &v1);
    v2 = f32_sqrt(as_f32((uint32_t)v1));
    this->f0xe0_f32 = v2;
    this->f0xe4_f32 = v2;
    v3 = this->f0x48_64 + 30;
    *(uint16_u *)v3 = *(uint16_u *)v3 | 0x200;
    v4 = (struct s_1420fc940_34 *)this->f0x40_64;
    v5 = (struct s_1454c7be0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v4, 44)(v4))), 0x99896358);
    if (v5 != NULL) {
        this->f0x101_16 = 256;
        this->f0x100_8 = (uint8_t)sub_1454c7be0(v5);
    } else {
        v6 = (struct s_1420fc940_34 *)this->f0x40_64;
        if (sub_144dd9c70(((struct class_146629d10 *)(VCALL(v6, 44)(v6))), 0xc0ecdc9a) != 0) {
            this->f0x102_8 = 0;
            this->f0x100_16 = 256;
        }
    }
    return;
}
