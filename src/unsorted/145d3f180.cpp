#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3f180.h"
#include "unsorted/1403097b0.h"
#include "unsorted/1417c51c0.h"
#include "unsorted/1431b9fc0.h"

struct s_1403097b0_32 *class_1463d7280::vf1(uint64_t a2)
{
    struct s_145d3f180_16 *v1;

    v1 = (struct s_145d3f180_16 *)sub_1417c51c0(this->f0x8_32, a2);
    if (v1 != NULL) {
        v1->f0x144_32 = this->f0x1c_32;
        *(uint128_u *)((void *)v1 + 308) = *(uint128_u *)((void *)this + 12);
    }
    return v1;
}
