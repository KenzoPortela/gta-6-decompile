#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ed3e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452617d0.h"

int32_t class_146601fd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed3e0_32 *v1, *v2;

    v1 = (struct s_1420ed3e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1420ed3e0_32 *)sub_145264770(v1->f0x9c_32, this->f0x14_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
