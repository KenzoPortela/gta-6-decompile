#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e93f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1418d2990.h"
#include "unsorted/141ac87e0.h"
#include "unsorted/141ac8ea0.h"

void class_146212f10::vf140()
{
    struct s_1426e93f0_32 *v1;
    uint32_t v2, v3, v4, v7, v8;
    struct s_141ac8ea0_2 *v5;
    struct s_1426e93f0_33 *v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1426e93f0_32 *)sub_140871a00();
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0xe4_32;
    v3 = this->f0xe0_32;
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v4 = this->f0xbc_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141ac8ea0_2 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    ((struct class_146212f10 *)((struct class_146212f10 *)v1))->ctor(this->f0xb8_32, 0, v5, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), v3, v2);
    v1->f0xf0_32 = this->f0xf0_32;
    return;
}
