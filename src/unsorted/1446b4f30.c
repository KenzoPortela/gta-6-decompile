#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446b4f30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/144e6d7e0.h"

void sub_1446b4f30(uint32_t a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        if ((uint8_t)sub_140066b50(v2, 0x49cdb8fe) != 0) {
            local_9 = 0;
            sub_140264ac0(v2, 0x49cdb8fe, &local_9, 1);
        }
    }
    return;
}
