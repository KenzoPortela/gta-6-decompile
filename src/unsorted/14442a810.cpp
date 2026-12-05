#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442a810.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/141b8a400.h"
#include "unsorted/1420ed7b0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146601a30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442a810_32 *v1;
    struct s_1403e5eb0_0 *v2;
    uint64_t v3;
    uint8_t local_a0[144];

    v1 = (struct s_14442a810_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141b8a400(v2, ((struct class_1461bf888 *)(local_a0)));
            v3 = sub_1403e5eb0(v2, ((struct class_1461bf888 *)(local_a0)));
            return v3;
        }
    }
    return 0;
}
