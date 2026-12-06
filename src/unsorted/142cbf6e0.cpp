#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbf6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cbf660.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"

uint64_t class_146368540::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbf6e0_32 *v1;

    v1 = (struct s_142cbf6e0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cbf6e0_32 *)sub_144fab120(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)((void *)v1 + 16) = (*(uint32_u *)((void *)v1 + 16) & 0xffffffef) | ((uint32_t)this->f0xc_8 << 4);
        }
    }
    return (uint64_t)v1;
}
