#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143712bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1414d92f0.h"
#include "unsorted/143712b40.h"
#include "unsorted/144e587b0.h"

int8_t class_1464fb4b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1414d92f0_0 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (struct s_1414d92f0_0 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x14_8;
        v4 = sub_1414d92f0(v1, 0.1f);
        v2 = v3 == (uint8_t)v4;
    }
    return v2;
}
