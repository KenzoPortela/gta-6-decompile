#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd0400.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/141d47910.h"
#include "unsorted/142cc3ee0.h"
#include "unsorted/142cd0380.h"
#include "unsorted/142cd0390.h"
#include "unsorted/142cd04a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/14532e230.h"

void class_1463614a0::vf19(struct s_14002dec0_36 *a2)
{
    struct s_142cd0400_32 *v1;
    struct s_14532e230_0 *v2;
    struct s_142cd0400_33 *v3;
    struct s_141d479c0_0 *v4;

    v1 = (struct s_142cd0400_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14532e230_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142cd0400_33 *)sub_14532e230(v2);
    if (v3 != NULL) {
        sub_142cc3ee0(a2->f0x80_64);
        v4 = (struct s_141d479c0_0 *)v3->f0x1020_64;
        if (v4 != NULL) {
            sub_142cd0380(v4, v1, this->f0xc_32);
            if (this->f0x10_8 == 1) {
                sub_142cd04a0(v4, v1, this->f0xc_32); return;
            }
        }
    }
    return;
}
