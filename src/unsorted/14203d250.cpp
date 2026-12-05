#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203d250.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404732d0.h"
#include "unsorted/14193e720.h"
#include "unsorted/1450563d0.h"

void class_14647c4d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203d250_32 *v1;
    struct s_14203d250_33 *v2;
    uint32_t v3, v4, v6, v8;
    uint8_t v5;
    bool v7;

    v1 = (struct s_14203d250_32 *)sub_14193e720(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14203d250_33 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (this->f0x14_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        if (!((this->f0x14_32 >> (v3 & 0x1f)) & 1)) goto continue_b5;
        v4 = v2->f0x10_32;
        v5 = this->f0x18_8;
        v6 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        v7 = (v4 & v6) != 0;
        if ((uint8_t)v7 == v5) goto continue_b5;
        v8 = (-(uint32_t)v5 & v6) | (~v6 & v4);
        v2->f0x10_32 = v8;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, v3, v8, v7);
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 != 24);
    return;
}
