#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154db10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/14154db60.h"

int8_t class_1463ae580::vf1(struct s_140003fc0_0 *a2)
{
    struct s_14154db10_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = *(uint32_u *)(this->f0x18_64 + 8);
    sub_14154db60(a2, &local_14, 4);
    v1 = (struct s_14154db10_32 *)this->f0x18_64;
    v2 = v1->f0x8_32;
    sub_14154db60(a2, ((void *)(v2 != 0 ? (uint64_t)v1 + 40 : 0)), v2);
    return 1;
}
