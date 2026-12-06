#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144546460.h"
#include "unsorted/140007d70.h"
#include "unsorted/14018d860.h"
#include "unsorted/141391620.h"
#include "unsorted/1456db2e0.h"

uint64_t class_14662c150::vf17()
{
    struct s_1456db2e0_0 *v1;

    v1 = (struct s_1456db2e0_0 *)this->f0x190_64;
    if (v1 != NULL && this->f0x198_64 != 0) {
        if ((*(uint8_t *)(this->f0x40_64 + 288) & 1) == 0) {
            return sub_141391670((void *)this + 416);
        }
        v1 = (struct s_1456db2e0_0 *)sub_1456db2e0(v1, 0);
        this->f0x1a0_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}
