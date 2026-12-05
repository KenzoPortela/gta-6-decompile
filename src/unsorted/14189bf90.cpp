#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14189bf90.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141897770.h"
#include "unsorted/14189bf60.h"
#include "unsorted/144d9dab0.h"

void class_1465b58a0::vf2()
{
    void *v1;
    struct s_14189bf90_32 *v2;
    uint32_t v3;
    bool v4;

    v1 = ((char *)((void *)this)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)this->vt->vf4(this)   == 0) {
        v2 = (struct s_14189bf90_32 *)__clobbered_rcx;
    } else {
        v2 = (struct s_14189bf90_32 *)this->f0x38_64;
        v2->f0x4_32 = 0xffffffff;
        v3 = v2->f0x0_32;
        v4 = v3 == 1;
        v2->f0x0_32 = v4 ? 2 : v3;
        if (v3 != 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v4 ? 1 : (uint64_t)v3));
            v2 = (struct s_14189bf90_32 *)__clobbered_rcx;
        }
    }
    this->f0x38_64 = 0;
    if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | this->f0x10_8) != 0) {
        sub_14189bf60(((struct class_1465b5890 *)(((char *)((void *)this)) + 8)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
