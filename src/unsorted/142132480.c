#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142132480.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1403dde80.h"
#include "unsorted/144e6d7e0.h"

int8_t sub_142132480(struct s_142132480_0 *a1)
{
    uint64_t v1, v3;
    struct s_14004d4a0_0 *v2;
    uint8_t local_1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
        local_1 = 0;
        v3 = sub_14004d4a0(v2, 0x1af276a84, &local_1);
        if ((uint8_t)v3 != 0 && local_1 != 0) {
            return 1;
        }
    }
    return 0;
}
