#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a25f50.h"
#include "unsorted/1408065c0.h"

uint128_t sub_144a25f50(struct s_144a25f50_0 *a1, uint128_t a2)
{
    if (!(as_f32((uint32_t)a2) > 1e-6f)) {
        a2 = (uint128_t)as_u32(a1->f0x78_f32 * 0.017453292f);
    }
    return a2;
}
