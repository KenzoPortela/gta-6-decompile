#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b0dc0.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/14012ac20.h"
#include "unsorted/1436b0c00.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"

int32_t class_1464b50a0__vf50(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_1436b0dc0_33 *v2;

    v1 = sub_1436b0c00(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if ((uint32_t)v1 == 1) {
        sub_144ec8b40();
        v2 = (struct s_1436b0dc0_33 *)sub_144ec8b50();
        v1 = (uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xc2da7498) != 0 ? (uint32_t)1 : 851;
    }
    return v1;
}
