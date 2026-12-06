#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc7310.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cc72b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14591a360.h"

uint64_t class_146365290::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc7310_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_142cc7310_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc7310_32 *)sub_14591a360(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616));
        if (v1 != NULL) {
            v2 = *(uint64_u *)((void *)v1 + 1976);
            v3 = this->f0xc_8;
            if ((uint8_t)((uint32_t)(v2 >> 54) & 1) != v3) {
                *(uint64_u *)((void *)v1 + 1976) = (v3 != 0 ? (uint64_t)0x40000000000000 : 0) | (v2 & 0xffbfffffffffffff);
            }
        }
    }
    return (uint64_t)v1;
}
