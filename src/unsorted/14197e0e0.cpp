#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197e0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140886620.h"
#include "unsorted/141af5b20.h"
#include "unsorted/14270f5d0.h"
#include "unsorted/144da28f0.h"

void sub_14197e0e0(struct class_14627aff0 *a1)
{
    struct s_14197e0e0_32 *v1;
    struct s_14197e0e0_33 *v2;

    if (a1->f0x135_8 != 1) {
        return;
    }
    v1 = (struct s_14197e0e0_32 *)((struct class_14627aff0 *)(a1))->vf61();
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return;
    }
    if ((uint32_t)sub_141b07b10(a1, ((struct s_1400cb5a0_35 *)(v1))) != 0) {
        return;
    }
    v2 = (struct s_14197e0e0_33 *)sub_140886620(((struct class_1467149b0 *)(a1)));
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            sub_14270f5d0(v1);
            a1->f0x136_8 = (int32_t)sub_14270f760() < 3;
            return;
        }
    }
    a1->f0x136_8 = 1;
    return;
}
