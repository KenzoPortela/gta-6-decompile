#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426c4f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140080b90.h"
#include "unsorted/140d27cf0.h"
#include "unsorted/141544af0.h"
#include "unsorted/141672d50.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"
#include "unsorted/1452247f0.h"

int32_t class_14628af80::vf97(struct s_1400016d0_33 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_1426c4f20_32 *v2;

    if (a2 != NULL) {
        v1 = (struct s_145224ba0_1 *)this->vt->vf62(this);
        if (v1 != NULL) {
            v2 = (struct s_1426c4f20_32 *)sub_144ef6110(a2->f0x9c_32);
            if (v2 != NULL) {
                if (sub_144f81f90(v2->f0x128_32) != 0) {
                    sub_141544af0(a2, v1, 2, 0);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
