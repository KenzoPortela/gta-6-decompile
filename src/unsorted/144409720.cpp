#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144409720.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141290570.h"
#include "unsorted/1444096d0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1466118d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144409720_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (struct s_144409720_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        v2 = 0;
        v3 = __clobbered_rcx;
    } else {
        v4 = sub_141290570(v1, 0);
        v2 = 1;
        v3 = v4;
    }
    return v2 & v3;
}
