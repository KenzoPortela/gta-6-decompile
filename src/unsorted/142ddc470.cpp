#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ddc470.h"
#include "unsorted/140001000.h"
#include "unsorted/14167f190.h"
#include "unsorted/142ddd0d0.h"

uint64_t class_14637bdf0::vf27(uint64_t a2, struct s_140001830_35 *a3)
{
    uint8_t local_28[24];

    *(uint64_u *)&local_28[16] = a3->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a3;
    sub_142ddd0d0(this, a2, local_28);
    return this->vt->vf33__purecall(this, a2, 0x771d9be5);
}
