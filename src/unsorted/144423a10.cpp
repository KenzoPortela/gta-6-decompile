#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144423a10.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140127220.h"
#include "unsorted/141045960.h"
#include "unsorted/144423980.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145008a70.h"
#include "unsorted/1451dc3c0.h"

int32_t class_146605750::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144423a10_32 *v1;
    struct s_1451dc3c0_0 *v2;
    struct s_144423a10_33 *v3;

    v1 = (struct s_144423a10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1451dc3c0_0 *)sub_145009180(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144423a10_33 *)sub_1451dc3c0(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            if (v3 != NULL) {
                return sub_141045960(((struct s_14050f390_35 *)(v3->f0x1c8_64)));
            }
        }
    }
    return 0;
}
