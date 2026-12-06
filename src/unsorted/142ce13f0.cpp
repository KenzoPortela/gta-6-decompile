#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce13f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142ce1370.h"
#include "unsorted/143011790.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_14635c0f0::vf19(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_142ce13f0_32 *v2;

    v1 = sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_142ce13f0_32 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v2 != NULL) {
        v3 = sub_144e238f0(v2->f0x9c_32);
        if ((uint8_t)v3 != 0) {
            return sub_143011790(v2, v1);
        }
        v2 = (struct s_142ce13f0_32 *)v3;
    }
    return (uint64_t)v2;
}
