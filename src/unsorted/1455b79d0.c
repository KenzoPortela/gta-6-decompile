#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b79d0.h"
#include "unsorted/142d75890.h"

void sub_1455b79d0(struct s_1455b79d0_0 *a1)
{
    float v1;

    v1 = a1->f0x8bc_f32;
    if (v1 != 0.0f) {
        if (a1->f0x8c0_8 == 1) {
            sub_142d7b930(a1, 1);
            a1->f0x8c0_8 = 0;
        }
    }
    return;
}
