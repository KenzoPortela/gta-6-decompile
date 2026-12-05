#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aa4f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140253860.h"
#include "unsorted/140394aa0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144d9dab0.h"

void class_1462b0740::vf5(float a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1426aa4f0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x5c_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 84) << 4) + 8)));
        if (v3 != NULL) {
            v3->f0x14_f32 = a2 + v3->f0x14_f32;
            v3->f0x18_f32 = a2;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0))); return;
}
