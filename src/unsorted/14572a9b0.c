#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572a9b0.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140be4f10.h"
#include "unsorted/144fe39f0.h"

int32_t sub_14572a9b0(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140be50d0_0 *v1;

    v1 = (struct s_140be50d0_0 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140be50d0(v1, a2, 0, (a4 & 0xffffffffffffff00) | 1);
}
