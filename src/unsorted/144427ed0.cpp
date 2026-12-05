#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144427ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140127220.h"
#include "unsorted/1408dd4d0.h"
#include "unsorted/144427e40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1451dc3c0.h"

int32_t class_146603650::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_144427ed0_32 *v1;
    uint32_t v2;
    struct s_1451dc3c0_0 *v3;
    struct s_144427ed0_33 *v4;

    v1 = (struct s_144427ed0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1451dc3c0_0 *)sub_145009180(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144427ed0_33 *)sub_1451dc3c0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (v4 != NULL && (v4->f0x2af_8 & 0x40) == 0) {
            v2 = 0;
        }
    }
    return v2;
}
