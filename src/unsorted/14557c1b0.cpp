#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557c1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/14204a220.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"

int32_t class_1464f0510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557c1b0_32 *v1;
    struct s_14557c1b0_33 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_14557c1b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14557c1b0_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x18_8 == 1) {
        v3 = sub_141b91f30(((struct s_1406b8d70_0 *)(v2)));
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        v4 = (uint32_t)v3;
    } else {
        v4 = __clobbered_rcx;
    }
    v5 = this->f0x14_32;
    if (v5 == -1) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v5 == v2->f0xec_32);
}
