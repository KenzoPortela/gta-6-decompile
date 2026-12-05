#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436144e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140264ac0.h"
#include "unsorted/143614360.h"
#include "unsorted/144e6d7e0.h"

void class_1464760c0::vf4()
{
    struct s_1436144e0_32 *v1;
    struct s_1436144e0_33 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_1;

    v1 = (struct s_1436144e0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1436144e0_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = sub_144e6ea40(v2->f0x9c_32);
            if (v3 != 0) {
                v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
                local_1 = 1;
                sub_140264ac0(v4, 0xbff67458, &local_1, 0x8000);
            }
        }
    }
    return;
}
