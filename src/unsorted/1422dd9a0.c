#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422dd9a0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/1422b5c00.h"

void sub_1422dd9a0(struct s_1422dd9a0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1422dd9a0_32 *v1;

    sub_1422b6060(a1, a2);
    if (a2 == 0) {
        if (a3 == 0) {
            a1->f0x222_8 = 1;
        } else {
            a1->f0x224_8 = 1;
        }
    } else if (a3 == 0) {
        a1->f0x221_8 = 1;
    } else {
        a1->f0x223_8 = 1;
    }
    sub_14076c100(a1, 0x40000);
    v1 = (struct s_1422dd9a0_32 *)sub_14076bf70(a1);
    sub_14076bfc0(v1->f0x12e4_32, v1->f0x12f8_64, a1->f0x130_32, 1); return;
}
