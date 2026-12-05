#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422db3d0.h"
#include "unsorted/14061ba70.h"
#include "unsorted/140b25cb0.h"
#include "unsorted/1422c59c0.h"

int32_t sub_1422db3d0(struct s_1422db3d0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_1422db3d0_32 *v2;
    float v3, v4, v5, v6;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_1422c6c00(a1, (a2 & 0xffffffffffffff00) | 1, 0);
    if (a1->f0x46d_8 != 1) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1474fc260;
    v3 = a1->f0x300_f32;
    v4 = v2->f0x420_f32;
    if (v4 >= v3 + -1e-6f) {
        if (v3 + 1e-6f >= v4) {
            v5 = a1->f0x304_f32;
            v6 = v2->f0x424_f32;
            if (v6 >= v5 + -1e-6f) {
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)!(v5 + 1e-6f >= v6);
            }
        }
    }
    return v1;
}
