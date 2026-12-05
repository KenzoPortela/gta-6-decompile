#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373a8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cedf50.h"
#include "unsorted/142cfbd10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f200a0.h"

int8_t class_146355600::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373a8e0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_14373a8e0_33 *v4;
    uint32_t v6;

    v1 = (struct s_14373a8e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14373a8e0_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v3 + 16)));
    if (v4 != NULL) {
        if (((uint64_t)(sub_144f200a0(v4->f0x68_32))) == v2) {
            v5 = sub_142cfbde0(((struct s_14099eae0_40 *)(v4->f0x1018_64)));
            if ((uint32_t)v5 >= this->f0x18_32) {
                v6 = this->f0x1c_32;
                return ((uint32_t)v5 <= v6) | (v6 == 0);
            }
        }
    }
    return 0;
}
