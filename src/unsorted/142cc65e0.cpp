#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc65e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090310.h"
#include "unsorted/140512920.h"
#include "unsorted/1408a0210.h"
#include "unsorted/142cc6560.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452247f0.h"

void class_146365790::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc65e0_32 *v1;
    struct s_145224ba0_1 *v2;
    struct s_1408a04d0_0 *v3;
    uint8_t local_68[72];

    v1 = (struct s_142cc65e0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_145224ba0_1 *)sub_144e6ea00(a2, this->f0xc_32);
        if (v2 != NULL) {
            v3 = (struct s_1408a04d0_0 *)sub_140512920(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v2);
                sub_1408a04d0(v3, this->f0x10_32, (__clobbered_r8 & 0xffffffffffffff00) | this->f0x14_8, ((uint64_t)(local_68)));
            }
        }
    }
    return;
}
