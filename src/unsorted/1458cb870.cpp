#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cb870.h"
#include "unsorted/140001000.h"
#include "unsorted/14052f7a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/14534b3e0.h"

void class_146197250::vf31(uint8_t a2)
{
    struct s_1458cb870_32 *v1;
    struct s_1458cb870_33 *v2;

    v1 = (struct s_1458cb870_32 *)this->vf23();
    if (v1 != NULL && this->f0x4a_8 == 2) {
        v2 = (struct s_1458cb870_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x1670_8 = a2;
            if (a2 == 0) {
                v2->f0x1674_32 = 0;
            }
        }
    }
    return;
}
