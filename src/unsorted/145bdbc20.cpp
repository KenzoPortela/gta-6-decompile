#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bdbc20.h"
#include "unsorted/140086830.h"
#include "unsorted/140b0a160.h"
#include "unsorted/141dd66a0.h"
#include "unsorted/142f59040.h"

void class_14639a458::vf1(struct s_140086830_43 *a2)
{
    uint32_t v1;

    if (this->f0x30_8 != 1) {
        return;
    }
    v1 = (uint32_t)VCALL(a2, 1)(a2);
    if (v1 == 6) {
        sub_141dd66a0(this, ((struct s_141dd66a0_1 *)(a2))); return;
    }
    if (v1 == 4) {
        sub_142f59070(this, a2->f0x8_8); return;
    }
    if (v1 == 5) {
        sub_142f59090(this); return;
    }
    return;
}
