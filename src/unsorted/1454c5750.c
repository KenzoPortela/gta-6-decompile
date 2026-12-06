#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454c5750.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140321750.h"
#include "unsorted/14050c840.h"
#include "unsorted/144f1b6c0.h"

uint64_t sub_1454c5750(struct s_1454c5750_0 *a1)
{
    struct s_1454c5750_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = *(uint64_u *)(a1->f0x0_64 + 552);
    if (v2 != (uint64_t)sub_14050c840) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1, sub_14050c840);
    } else {
        v3 = a1->f0x110_16;
    }
    return sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, v3);
}
