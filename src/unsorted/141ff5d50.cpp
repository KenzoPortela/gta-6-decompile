#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff5d50.h"
#include "unsorted/140052c00.h"
#include "unsorted/14047ed60.h"
#include "unsorted/14161b270.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"

int32_t class_1463c6360::vf28()
{
    struct s_141ff5d50_32 *v1;
    struct s_141ff5d50_34 *v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_141ff5d50_32 *)this->f0x290_64;
    if (v1 != NULL && v1->f0x30_32 == 256) {
        v2 = (struct s_141ff5d50_34 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != NULL) {
            v2->f0xfec_8 = v2->f0xfec_8 | 1;
        }
    }
    sub_144ecf9b0();
    return 0;
}
