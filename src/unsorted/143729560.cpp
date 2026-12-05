#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143729560.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/143729500.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1452e3580.h"

int8_t class_1464ecd90::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143729560_32 *v1;
    struct s_143729560_33 *v2;
    struct s_143729560_34 *v3;
    uint64_t v4;

    v1 = (struct s_143729560_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143729560_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143729560_34 *)sub_1452e3580(((struct s_14019bd30_0 *)(v2->f0x650_64)));
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_1404e2c40(v3->f0x328_32)));
            if (v4 != 0) {
                sub_144ed0120(a3, this->f0xc_32, ((void *)(v4)));
                return 1;
            }
        }
    }
    return 0;
}
