#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e6fd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140da3ba0.h"
#include "unsorted/1420e6f90.h"
#include "unsorted/144e6d7e0.h"

int32_t class_14660cc50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140da3ba0_0 *v1, *v2;

    v1 = (struct s_140da3ba0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140da3ba0_0 *)sub_140da3ba0(v1, 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
