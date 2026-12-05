#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14172b160.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/14172b330.h"
#include "unsorted/14172b3d0.h"
#include "unsorted/14172b5c0.h"
#include "unsorted/144dc06e0.h"

void class_146335be0::vf4(void *a2, struct s_14001a900_38 *a3)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint128_t v6, v7, v8;
    float v9, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 5616));
    v2 = (void *)((uint8_t)v1 == 0 ? 0 : ((*(uint8_t *)(((char *)(a2)) + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(((char *)(v2)) + 129) & 2) != 0) {
        v3 = (void *)a3->f0x18_64;
        v4 = ((char *)(a2)) + 1536;
        local_78 = 0;
        v5 = *(uint64_u *)(((char *)(v2)) + 456);
        *(uint64_u *)&local_68[16] = *(uint64_u *)(((char *)(v2)) + 416);
        *(uint128_t *)local_68 = *(uint128_u *)(((char *)(v2)) + 400);
        sub_14172b330(((struct s_14128f0b0_0 *)(v4)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v2)) + 64))), *(uint32_u *)(((char *)(v2)) + 504), ((struct s_140001830_35 *)(local_68)), v5, 0, ((uint64_t)(&local_78)));
        local_a8 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        v6 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 464), local_88);
        local_98 = 0;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        sub_14172b3d0(((struct s_14128f0b0_0 *)(v4)), v3, *(uint64_u *)(((char *)(v2)) + 480), v2, 0, (uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 0, 0, 0, ((uint64_t)(&local_98)), 0xffffffff00000000, 0x7f7fffff);
        sub_14172b5c0(((struct s_14128f0b0_0 *)(v4)), ((struct s_14128f0b0_3 *)(((char *)(a2)) + 1376))); return;
    }
    return;
}
