#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441c070.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142c899e0.h"
#include "unsorted/14441c000.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int8_t class_1466093b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441c070_32 *v1;
    struct s_14441c070_33 *v2;
    uint64_t v3;
    uint8_t local_9;

    v1 = (struct s_14441c070_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441c070_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) != 0) {
        local_9 = 0;
        v3 = sub_142c899e0(v1, &local_9);
        if ((uint8_t)v3 != 0 && local_9 != 0) {
            return 1;
        }
    }
    return 0;
}
