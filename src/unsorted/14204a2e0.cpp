#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204a2e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141226920.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144faa920.h"

int8_t class_1464efcd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a2e0_32 *v1;
    uint32_t v2;
    struct s_14204a2e0_33 *v3;
    uint64_t v4;

    v1 = (struct s_14204a2e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14204a2e0_33 *)sub_144e23bb0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) != 0) {
        if (sub_144fab120(v2) != 0) {
            v4 = sub_141226920(v1);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
