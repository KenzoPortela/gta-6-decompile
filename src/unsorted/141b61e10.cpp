#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b61e10.h"
#include "unsorted/140001000.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140a7c620.h"
#include "unsorted/1452cbb00.h"

void class_146682f50::vf15(struct s_1400016d0_33 *a2)
{
    struct s_141b61e10_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        v1 = (struct s_141b61e10_32 *)this->f0x8_64;
        if (v1 != NULL) {
            v2 = v1->f0x3c_32;
            if (v2 + 2 >= 3) {
                sub_1452cd690(a2, 5, v2, -1.0f); return;
            }
        }
    }
    return;
}
