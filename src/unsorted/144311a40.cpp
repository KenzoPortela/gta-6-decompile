#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144311a40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142c3ce30.h"
#include "unsorted/142da2470.h"
#include "unsorted/144311a10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

void class_1465c6090::vf1(struct s_14004dc20_0 *a2)
{
    struct s_144311a40_32 *v1;
    struct s_144311a40_33 *v2;

    v1 = (struct s_144311a40_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_144311a40_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL && (*(uint8_t *)(((char *)((void *)this)) + (17 - (uint64_t)((v2->f0x14_8 & 4) == 0))) & 1) != 0) {
            sub_142da61d0(v2); return;
        }
    }
    return;
}
