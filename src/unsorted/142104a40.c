#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142104a40.h"
#include "unsorted/140001000.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/14520b510.h"

int8_t class_14664aa10__vf4(void)
{
    struct s_142104a40_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142104a40_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144da10f0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_144e92640(v2 + 288, 40);
            return (uint32_t)v3 != -1;
        }
    }
    return 0;
}
