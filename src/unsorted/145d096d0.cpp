#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d096d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1417c41d0.h"
#include "unsorted/142ce60c0.h"
#include "unsorted/144dd7160.h"

void class_14635ab30::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_145d096d0_32 *v2;
    void *v5;
    struct s_145d096d0_33 *v6;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    if (this->f0x8_32 != 0) {
        if (!(0.0f > this->f0xc_f32)) {
            v6 = (struct s_145d096d0_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x844_32 = 3;
                v6->f0x850_32 = this->f0x8_32;
                v6->f0x85c_32 = f32_to_i32_trunc(this->f0xc_f32 * 1000.0f);
            }
        }
    }
    return;
}
