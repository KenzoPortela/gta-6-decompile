#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142062460.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140af8330.h"
#include "unsorted/140e5b240.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/145155df0.h"

void class_14651ad40::vf33()
{
    struct s_142062460_32 *v1;
    struct s_140e5d2f0_0 *v2;
    uint128_t local_c8;
    uint8_t local_b0[144];

    v1 = (struct s_142062460_32 *)this->f0x10_64;
    this->f0x2a9_8 = this->f0x2a9_8 & 0xfe;
    v2 = (struct s_140e5d2f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint32_t)sub_140afac50(v2, 1) == 5) {
            if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                class_1461bf888__ctor_5((struct class_1461bf888 *)local_b0);
                sub_140e5d2f0(v2, &local_c8, ((struct class_1461bf888 *)(local_b0)));
                *(uint128_t *)(((char *)((void *)this)) + 496) = local_c8;
                this->f0x2a8_8 = this->f0x2a8_8 | 0x10;
            }
        }
    }
    return;
}
