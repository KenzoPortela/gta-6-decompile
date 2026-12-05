#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d11f30.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d11ee0.h"
#include "unsorted/145282af0.h"

void class_146730fe0::vf2(uint32_t a2, struct s_140242ce0_33 *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(this->f0x18_64 + ((uint64_t)a2 << 2));
    v2 = a3->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a3)));
        }
    }
    a3->f0x0_32 = (a3->f0x0_32 & 0xffffffe0) | 2;
    a3->f0x10_32 = v1;
    return;
}
