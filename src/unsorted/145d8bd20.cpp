#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d8bd20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141b8f210.h"
#include "unsorted/14372e670.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"

int8_t class_1464efa90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8bd20_32 *v1;
    struct s_141b8f3c0_1 *v2;
    uint64_t v3, v4;

    v1 = (struct s_145d8bd20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_141b8f3c0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 != NULL) {
        v3 = ((uint64_t)(sub_144fab120(v1->f0x9c_32)));
        if (v3 != 0) {
            v4 = sub_141b8f3c0(((struct s_141b8f3c0_0 *)(v3 + 24)), v2);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
