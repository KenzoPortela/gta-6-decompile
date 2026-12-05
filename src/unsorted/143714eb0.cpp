#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143714eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143714e40.h"
#include "unsorted/1446cebf0.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1464fa730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1446cedb0_0 *v1;
    uint64_t v2;
    uint8_t local_14[4];

    if (sub_144e587b0(a2, this->f0x14_32) != 0) {
        v1 = (struct s_1446cedb0_0 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v1 != NULL) {
            v2 = sub_1446cedb0(v1, local_14);
            return v2;
        }
    }
    return 0;
}
