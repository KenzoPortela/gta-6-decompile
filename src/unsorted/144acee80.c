#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144acee80.h"

void sub_144acee80(void *a1, float a2, uint64_t a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    void *v4;
    v256_t v5;
    uint8_t local_28[32];

    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v1,   &v2);
    *(v256_u *)local_28 = concat256_128(v1, v2);
    v3 = 0;
    do {
        v4 = a1 + (v3 << 2);
        *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)v3 & 7) << 2)) = *(uint32_u *)v4;
        *(uint32_u *)v4 = *(uint32_u *)(local_28 + ((uint64_t)((uint32_t)(f32_to_i32_trunc(f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) + v3) & 7) << 2));
        v3 = v3 + 1;
    } while (v3 != 256);
    v5 = *(v256_u *)local_28;
    __unknown("unlifted vcvtps2ph mem=rw",   a3,   trunc128_256(v5),   extract128_256(v5, 128));
    return;
}
