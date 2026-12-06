#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc9910.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/14178f240.h"
#include "unsorted/142cc98b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14591a360.h"

uint64_t class_146363fd0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc9910_32 *v1;
    uint64_t v2;

    v1 = (struct s_142cc9910_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc9910_32 *)sub_14591a360(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616));
        if (v1 != NULL) {
            v2 = sub_140e4d270(this->f0xc_32, this->f0x10_32);
            return sub_14178f240(v1, (uint32_t)v2, __noarg);
        }
    }
    return (uint64_t)v1;
}
