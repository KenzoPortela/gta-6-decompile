#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143710510.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14047ce60.h"
#include "unsorted/14161fe70.h"
#include "unsorted/1437104c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"

int8_t class_1464fcad0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    struct s_143710510_32 *v2;
    void *v3;
    uint32_t v4;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143710510_32 *)sub_14047ce60(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x18_32;
    if (v4 != 2) {
        v5 = ((uint64_t)(sub_14161fe70(v3, 0)));
        if (v5 == v1) {
            return 1;
        }
        if (v4 == 1) {
            return 0;
        }
    }
    v5 = ((uint64_t)(sub_14161fe70(v3, 1)));
    if (v5 == v1) {
        return 1;
    }
    return 0;
}
