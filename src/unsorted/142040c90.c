#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142040c90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144da6540.h"

int32_t class_1464be1d0__vf48(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_142040c90_33 *v1;
    struct s_142040c90_34 *v2;

    if (a3 != 433) {
        return 1;
    }
    v1 = (struct s_142040c90_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142040c90_34 *)v1->f0x1080_64;
        if (v2 != NULL) {
            if (((uint32_t)v2->f0x1c_16 & 0x102) != 0) {
                return 433;
            }
        }
    }
    return 1;
}
