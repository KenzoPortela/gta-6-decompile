#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583d7a0.h"
#include "unsorted/140a45890.h"
#include "unsorted/14198d350.h"
#include "unsorted/144f97130.h"

struct s_14583d7a0_0 *sub_14583d7a0(struct s_14583d7a0_0 *a1, uint32_t a2, struct s_14583d7a0_2 *a3, float a4)
{
    uint64_t v1;

    v1 = a2;
    a1->f0x0_64 = sub_144f97130(v1 << 2);
    a1->f0x8_64 = sub_144f97130((v1 << 3) + (v1 << 5));
    a1->f0x10_64 = a3->f0x0_64;
    a1->f0x18_64 = a3->f0x8_64;
    a1->f0x20_64 = a3->f0x10_64;
    a1->f0x28_32 = a3->f0x18_32;
    a1->f0x2c_32 = as_u32(a4);
    a1->f0x30_32 = a2;
    return a1;
}
