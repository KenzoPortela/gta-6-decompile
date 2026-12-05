#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc76b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cc7310.h"
#include "unsorted/142cc7640.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14591a360.h"

void class_146364fd0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc76b0_32 *v1;
    struct s_142cc76b0_34 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_142cc76b0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cc76b0_34 *)sub_14591a360(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))));
        if (v2 != NULL) {
            v3 = v2->f0x7b8_64;
            v4 = this->f0xc_8;
            if ((uint8_t)((uint32_t)(v3 >> 52) & 1) != v4) {
                v2->f0x7b8_64 = (v4 != 0 ? (uint64_t)0x10000000000000 : 0) | (v3 & 0xffefffffffffffff);
            }
        }
    }
    return;
}
