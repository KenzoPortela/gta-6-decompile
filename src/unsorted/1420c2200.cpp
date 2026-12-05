#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2200.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1406b0760.h"
#include "unsorted/141286820.h"
#include "unsorted/141cc2b40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450bc930.h"

void class_1465ca240::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c2200_32 *v1;
    struct s_1406b0800_0 *v2;

    v1 = (struct s_1420c2200_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1406b0800_0 *)sub_1450bcca0(v1->f0x9c_32);
    if (v2 != NULL) {
        if (this->f0x20_8 == 1) {
            sub_141286820(v2, this->f0x14_32, this->f0x1c_32, 0); return;
        }
        sub_1406b0800(v2, this->f0x10_32, this->f0x18_32); return;
    }
    return;
}
