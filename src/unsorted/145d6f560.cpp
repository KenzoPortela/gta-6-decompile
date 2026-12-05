#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6f560.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14193e720.h"
#include "unsorted/14364e5b0.h"
#include "unsorted/1450563d0.h"

void class_14647c510::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145d6f560_32 *v1;
    struct s_145d6f560_33 *v2;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = (struct s_145d6f560_32 *)sub_14193e720(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145d6f560_33 *)sub_1450572a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = -(uint32_t)this->f0x18_8;
    if (((uint8_t)v3 & 1) != 0) {
        v2->f0x58_32 = (v2->f0x58_32 & 0xfffffffe) | (v4 & 1);
        v5 = this->f0x14_32;
    } else {
        v5 = v3;
    }
    if ((v5 & 2) != 0) {
        v2->f0x58_32 = (v2->f0x58_32 & 0xfffffffd) | (v4 & 2);
        v5 = this->f0x14_32;
    }
    if ((v5 & 4) != 0) {
        v2->f0x58_32 = (v2->f0x58_32 & 0xfffffffb) | (v4 & 4);
        v5 = this->f0x14_32;
    }
    if ((v5 & 8) != 0) {
        v2->f0x58_32 = (v2->f0x58_32 & 0xfffffff7) | (v4 & 8);
    }
    return;
}
