#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fc880.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1442fc850.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1455db8cc.h"

void class_1465c9d20::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442fc880_33 *v1;
    struct s_1442fc880_34 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1442fc880_35 *v5;

    v1 = (struct s_1442fc880_33 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fc880_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_144eb3780(v3);
    if (v4 == 0) {
        return;
    }
    if (((uint64_t)(sub_144eb37f0(((void *)(v4 + 64))))) != (uint64_t)v1) {
        return;
    }
    v5 = (struct s_1442fc880_35 *)sub_144e24670(v3);
    if (v5 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5->f0xe88_32 = this->f0x10_32;
    }
    return;
}
