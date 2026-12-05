#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de45d0.h"
#include "unsorted/140004c60.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144089bd0.h"
#include "unsorted/144fc2180.h"

uint64_t sub_145de45d0(struct s_145de45d0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14408ee70_0 *v2;
    uint8_t v3;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    a1->f0x40_32 = v1;
    v2 = (struct s_14408ee70_0 *)a1->f0x30_64;
    v3 = a1->f0x38_8 != 1;
    if (((v2 == NULL) | v3) == 0) {
        return sub_14408ee70(v2, a1);
    }
    return (v1 & 0xffffffffffffff00) | v3;
}
