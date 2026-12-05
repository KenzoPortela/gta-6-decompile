#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432f2f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1418b48c0.h"
#include "unsorted/1420c5860.h"
#include "unsorted/14432f2c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void class_1465d2940::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14432f2f0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14432f2f0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = sub_1420c5860(a2->f0x80_64);
            if (v3 != 0) {
                sub_1418b4bd0(((struct s_140030170_0 *)(v2 + 8144)), this->f0x10_32, ((void *)(v3))); return;
            }
        }
    }
    return;
}
