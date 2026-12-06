#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ccdb10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1406820d0.h"
#include "unsorted/1438843a0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145a21db0.h"

uint64_t class_1461f7d50::vf7()
{
    struct s_141ccdb10_32 *v1;
    struct s_141ccdb10_33 *v2;
    struct s_141ccdb10_34 *v3;
    struct s_1438843a0_0 *v4;

    v1 = (struct s_141ccdb10_32 *)this->f0x10_64;
    v2 = (struct s_141ccdb10_33 *)v1->f0x38_64;
    if (v2 != NULL) {
        v2->f0x1d_8 = v2->f0x1d_8 | 1;
        v1 = (struct s_141ccdb10_32 *)this->f0x10_64;
    }
    v3 = (struct s_141ccdb10_34 *)sub_1450572a0(v1->f0x9c_32);
    if (v3 == NULL || (v3->f0x10_8 & 4) != 0) {
        v3 = (struct s_141ccdb10_34 *)sub_145a21db0(this);
    }
    v4 = (struct s_1438843a0_0 *)this->f0x88_64;
    if (v4 != NULL) {
        return sub_1438843a0(v4);
    }
    return (uint64_t)v3;
}
