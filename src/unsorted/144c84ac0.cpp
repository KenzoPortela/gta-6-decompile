#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c84ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/143ae6a30.h"
#include "unsorted/143c43ee0.h"
#include "unsorted/144c84a00.h"
#include "unsorted/144fbbe70.h"

void class_14670e1a0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c84ac0_32 *v1;
    struct s_143ae9520_0 *v2;
    float v3;
    uint128_t v4;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_144c84ac0_32 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143ae9520_0 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = this->f0x98_f32;
        if (v3 == 3.4028235e38f) {
            ((void (*)(FD_ANYARGS))sub_143ae9520)(v2,   &v4);
            this->f0x98_32 = v4;
        }
    }
    return;
}
