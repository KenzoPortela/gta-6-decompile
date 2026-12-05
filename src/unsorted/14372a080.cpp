#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14372a080.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/143729ff0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144fe0ba0.h"

int8_t class_1464f1a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372a080_32 *v1;
    struct s_14372a080_33 *v2;
    struct s_144fe0ba0_0 *v3;
    uint64_t v4;

    v1 = (struct s_14372a080_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14372a080_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144fe0ba0(v3, v2->f0x9c_32);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
