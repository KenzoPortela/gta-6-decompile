#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144404490.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/142d70550.h"
#include "unsorted/144404400.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146613df0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14062dbc0_0 *v1;
    uint8_t v2, v5;
    struct s_14062dbc0_1 *v3, *v4;

    v1 = (struct s_14062dbc0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14062dbc0_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_14062dbc0_1 *)sub_142d71a60(v1, v3);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
