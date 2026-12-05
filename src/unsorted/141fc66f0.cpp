#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc66f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140f0a5e0.h"
#include "unsorted/142b4db90.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fe4680.h"
#include "unsorted/14530eff0.h"

int32_t class_146330040::vf28()
{
    struct s_141fc66f0_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_141fc66f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if (v1->f0x30_8 == 4) {
        v1->f0xe8_8 = v1->f0xe8_8 | 4;
    }
    if ((this->f0x231_8 & 0x10) != 0) {
        if ((uint8_t)sub_14530eff0(v1, 18) == 0 && v1->f0x30_8 == 3) {
            v2 = sub_144fe4680(v1);
            local_28 = 0;
            local_38 = 0;
            sub_142b4dd90(v1, v2, &local_38, &local_28);
            this->f0x231_8 = this->f0x231_8 & 0xef;
        }
    }
    sub_144ecf9b0();
    return 0;
}
