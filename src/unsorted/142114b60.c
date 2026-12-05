#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142114b60.h"
#include "unsorted/140004220.h"
#include "unsorted/14006e940.h"
#include "unsorted/1402529b0.h"
#include "unsorted/14053f600.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452c8410.h"

void class_1463367b0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_142114b60_3 *a4, uint64_t a5)
{
    uint64_t v1, v4;
    void *v2;
    struct s_142114b60_32 *v3;
    float v5;
    struct s_142114b60_34 *v6;
    uint8_t local_68[24];
    uint8_t local_48[32];

    sub_14053f600(a4->f0x20_64, local_48);
    v1 = sub_145105480(a4);
    sub_14006e940(*(uint64_u *)&local_48[16], *(uint64_u *)&local_48[24], local_68, *(uint64_u *)v1, 0);
    if (*(uint64_u *)&local_68[8] == 0 || *(uint64_u *)&local_68[16] == 0) {
        return;
    }
    if (sub_144e258f0(a4->f0x18_64) == 0) {
        return;
    }
    if ((uint8_t)sub_1452c8410(local_68) == 0) {
        v2 = (void *)a5;
        v3 = (struct s_142114b60_32 *)sub_145105480(a4);
        v4 = v3->f0x8_64;
        if (v4 == 0) {
            v4 = *(uint64_u *)(v3->f0x0_64 + 16) + 8;
        }
        v5 = *(float_u *)v4;
        v6 = (struct s_142114b60_34 *)sub_145105480(a4);
        *(float_u *)v2 = f32_min_x86(f32_fma(v5, 0.99f, -v6->f0x10_f32), *(float_u *)v2);
    }
    return;
}
