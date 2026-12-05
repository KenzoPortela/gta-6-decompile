#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143603fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/143603fb0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void *class_1464785a0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143603fc0_32 *v1;
    struct s_143603fc0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_143603fc0_32 *)sub_144e6ea00(a3, (uint32_t)this->f0x8_8 ^ 1);
    if (v1 != NULL) {
        v2 = (struct s_143603fc0_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10c90_32;
            if (v3 != 0) {
                v4 = v3;
                *(uint32_u *)a2 = v4;
                return a2;
            }
        }
    }
    v4 = 0xf57c51e5;
    *(uint32_u *)a2 = v4;
    return a2;
}
