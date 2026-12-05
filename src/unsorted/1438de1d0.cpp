#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438de1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002e380.h"
#include "unsorted/140066af0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/145c646e0.h"

void class_146535930::vf113(void *a2)
{
    struct s_1438de1d0_32 *v1;
    struct s_145c646e0_0 *v2;

    if ((this->f0x1a_8 & 0x40) == 0 || this->f0x155_8 != 9) {
        return;
    }
    if ((this->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1438de1d0_32 *)this->f0x48_64;
    }
    v2 = (struct s_145c646e0_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_145c646e0(v2, ((struct class_14651c380 *)(this)), a2); return;
    }
    return;
}
