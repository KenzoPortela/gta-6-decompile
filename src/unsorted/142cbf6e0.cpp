#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cbf660.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"

void class_146368540::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbf6e0_32 *v1;
    struct s_142cbf6e0_33 *v2;

    v1 = (struct s_142cbf6e0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cbf6e0_33 *)sub_144fab120(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10_32 = (v2->f0x10_32 & 0xffffffef) | ((uint32_t)this->f0xc_8 << 4);
        }
    }
    return;
}
