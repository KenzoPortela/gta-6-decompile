#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142046f70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451ae730.h"

int8_t class_1464f87b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1451ae730_0 *v1;
    struct s_1451ae730_16 *v2;
    uint64_t v3;

    v1 = (struct s_1451ae730_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1451ae730_16 *)sub_1451ae730(v1, __noarg, __noarg, __noarg);
        if (v2 != NULL) {
            v3 = sub_144e587b0(a2, this->f0x14_32);
            return (v3 == (uint64_t)v2) | (v3 == 0);
        }
    }
    return 0;
}
