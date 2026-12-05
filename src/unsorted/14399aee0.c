#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399aee0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14034fe70.h"
#include "unsorted/144e6d7e0.h"

void sub_14399aee0(struct s_14399aee0_0 *a1, struct s_14399aee0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_9;

    if (a1->f0x5_8 == a3) {
        return;
    }
    a1->f0x5_8 = a3;
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
        if (a3 == 0) {
            sub_1402191e0(v2, 0x40369a67); return;
        }
        local_9 = 1;
        sub_140264ac0(v2, 0x40369a67, &local_9, 0x8000);
    }
    return;
}
