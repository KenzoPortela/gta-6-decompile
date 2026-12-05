#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437164f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140fbb810.h"
#include "unsorted/143716480.h"
#include "unsorted/144e587b0.h"

int32_t class_1464f9b30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437164f0_32 *v1, *v2;

    v1 = (struct s_1437164f0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1437164f0_32 *)sub_140fbbfd0(v1->f0x9c_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
