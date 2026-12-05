#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211eff0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407aebe0.h"
#include "unsorted/1407aedb0.h"
#include "unsorted/1453ce670.h"

void class_1461deb90::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    struct s_14211eff0_32 *v1;
    float v2, v3;

    ((void (*)(FD_ANYARGS))class_146682670__vf10)((struct class_146682670 *)this, rdx, xmm2);
    v1 = (struct s_14211eff0_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x25_f32;
    if (v2 >= 0.0f) {
        v3 = as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(this))));
        if (1.0f > v3 || this->f0xec_8 == 0) {
            this->f0xe8_f32 = v3 * v2;
            this->f0xec_8 = v3 >= 1.0f;
        }
    }
    return;
}
