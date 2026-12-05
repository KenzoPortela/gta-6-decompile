#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142049be0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403d56d0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"

int32_t class_1464ece10::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t rbx;
    struct s_142049be0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142049be0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e58980(v1->f0x9c_32);
    if (v2 == 0) {
        if (this->f0x10_8 != 1) {
            return 0;
        }
        v2 = ((uint64_t)(sub_1403d56d0(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1)));
        if (v2 == 0) {
            return 0;
        }
        rbx = 0;
    }
    sub_144ed0120(a3, this->f0xc_32, ((void *)(v2)));
    return (rbx & 0xffffffffffffff00) | 1;
}
