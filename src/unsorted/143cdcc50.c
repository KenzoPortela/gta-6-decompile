#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdcc50.h"
#include "unsorted/1400fb700.h"
#include "unsorted/143c78de0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

void sub_143cdcc50(uint128_t a1, uint128_t a2)
{
    uint32_t v1, v3;
    struct s_143cdcc50_32 *v2;
    uint32_t local_2c;

    if (!(as_f32((uint32_t)a2) >= as_f32((uint32_t)a1))) {
        return;
    }
    sub_144f61e80(&local_2c);
    v1 = local_2c;
    if (v1 != 0) {
        v2 = (struct s_143cdcc50_32 *)sub_144f61f30(v1);
        if (v2 != NULL) {
            if (v2->f0x344_8 != 7) {
                v3 = *(uint32_u *)(sub_144f61f30(local_2c) + 840);
                sub_143c78de0(a1, a2, v3);
            }
        }
    }
    return;
}
