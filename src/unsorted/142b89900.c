#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b89900.h"
#include "unsorted/140001000.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1401f1940.h"
#include "unsorted/14048ec90.h"
#include "unsorted/14099ada0.h"
#include "unsorted/142b7e8f0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144f1bb50.h"

uint64_t sub_142b89900(struct s_142b89900_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_142b7e8f0_0 *v2;
    struct s_142b89900_34 *v3;
    void *v4, *v9;
    struct s_142b89900_35 *v5;
    struct s_142b89900_36 *v6;
    int32_t v7, v8, v10;
    uint64_t v11, v20;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b7e8f0_0 *)sub_144e98ae0(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v1) + 24) + 368));
    v3 = (struct s_142b89900_34 *)sub_144f1bf10(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x30_64;
    v5 = (struct s_142b89900_35 *)sub_14099b8c0(v3->f0x24_32, v4, a2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142b89900_36 *)VCALL(a1, 21)(a1, v4, a2);
    v7 = *(uint32_u *)(v5->f0x8_64 + 48);
    v8 = v6->f0x1d0_32;
    if (v7 >= v8) {
        v9 = (void *)v6 + 416;
        v10 = v7 - v8;
    } else {
        v9 = (void *)(v6->f0x18_64 + 48);
        v10 = v7;
    }
    if (v2 != NULL) {
        v11 = *(uint64_u *)v9 + ((int64_t)v10 << 6);
        v12 = *(uint128_t *)(v11 + 16);
        v13 = *(uint128_t *)v11;
        v14 = *(uint128_t *)(v11 + 32);
        v15 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        v17 = *(uint32_u *)(v11 + 52);
        v18 = *(uint32_u *)(v11 + 48);
        v19 = *(uint32_u *)(v11 + 56);
        local_38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v15, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)))));
        v20 = sub_142b7e8f0(v2, &local_38, 0.5f, 0.05f, 0x3d4ccccd);
        return v20;
    }
    return 0;
}
