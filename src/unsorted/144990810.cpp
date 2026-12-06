#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144990810.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142962a80.h"
#include "unsorted/143cecc10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda820.h"

uint64_t class_146542c80::vf1(struct s_14004dc20_0 *a2)
{
    struct s_144990810_32 *v1;

    v1 = (struct s_144990810_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_144990810_32 *)sub_144eda820(v1->f0x9c_32);
        if (v1 != NULL && this->f0x10_8 != (uint8_t)((*(uint32_u *)((void *)v1 + 16) >> 6) & 1)) {
            return sub_142964af0(v1);
        }
    }
    return (uint64_t)v1;
}
